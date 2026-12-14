// 功能：推进 UTF-8 解码状态机：逐字节识别首字节编码长度并累积码点，校验后续字节的 10xxxxxx 形式以及码点范围/代理区等合法性，非法序列上报错误码0x36，全部处理返回0。
// 名称：aws_utf8_decoder_update
// 地址：0x562a0e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_utf8_decoder_update(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint local_c;

  local_c = 0;
  do {
    if (param_2 <= local_c) {
      return 0;
    }
    bVar1 = *(byte *)(local_c + param_3);
    if (*(char *)(param_1 + 0xc) == '\0') {
      if ((char)bVar1 < '\0') {
        if ((bVar1 & 0xe0) == 0xc0) {
          *(undefined1 *)(param_1 + 0xc) = 1;
          *(uint *)(param_1 + 4) = bVar1 & 0x1f;
          *(undefined4 *)(param_1 + 8) = 0x80;
        }
        else if ((bVar1 & 0xf0) == 0xe0) {
          *(undefined1 *)(param_1 + 0xc) = 2;
          *(uint *)(param_1 + 4) = bVar1 & 0xf;
          *(undefined4 *)(param_1 + 8) = 0x800;
        }
        else {
          if ((bVar1 & 0xf8) != 0xf0) {
            uVar2 = FUN_00561b58(0x36);
            return uVar2;
          }
          *(undefined1 *)(param_1 + 0xc) = 3;
          *(uint *)(param_1 + 4) = bVar1 & 7;
          *(undefined4 *)(param_1 + 8) = 0x10000;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0xc) = 0;
        *(uint *)(param_1 + 4) = (uint)bVar1;
        *(undefined4 *)(param_1 + 8) = 0;
      }
    }
    else {
      if ((bVar1 & 0xc0) != 0x80) {
        uVar2 = FUN_00561b58(0x36);
        return uVar2;
      }
      *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) << 6 | bVar1 & 0x3f;
      *(char *)(param_1 + 0xc) = *(char *)(param_1 + 0xc) + -1;
      if (*(char *)(param_1 + 0xc) == '\0') {
        if (*(uint *)(param_1 + 4) < *(uint *)(param_1 + 8)) {
          uVar2 = FUN_00561b58(0x36);
          return uVar2;
        }
        if ((0xd7ff < *(uint *)(param_1 + 4)) && (*(uint *)(param_1 + 4) < 0xe000)) {
          uVar2 = FUN_00561b58(0x36);
          return uVar2;
        }
      }
    }
    if (((*(int *)(param_1 + 0x10) != 0) && (*(char *)(param_1 + 0xc) == '\0')) &&
       (iVar3 = (**(code **)(param_1 + 0x10))
                          (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x14)), iVar3 != 0
       )) {
      return 0xffffffff;
    }
    local_c = local_c + 1;
  } while( true );
}
