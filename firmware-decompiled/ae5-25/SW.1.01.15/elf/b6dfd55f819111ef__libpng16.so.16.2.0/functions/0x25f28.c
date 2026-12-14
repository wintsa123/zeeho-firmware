// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002580a、png_save_uint_16、FUN_00017580，使用字符串 "Invalid number of transparent colors specifie…"，并访问全局量 LAB_00025f4c，根据条件分支处理。
// 名称：FUN_00025f28
// 地址：0x25f28
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00025f28(int param_1,undefined4 *param_2,int param_3,int param_4,int param_5)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 local_18;
  undefined4 *local_14;

  puVar2 = &local_18;
  local_18 = param_1;
  local_14 = param_2;
  if (param_5 == 3) {
    if ((0 < param_4) && (param_4 <= (int)(uint)*(ushort *)(param_1 + 0x290))) {
      puVar2 = param_2;
LAB_00025f4c:
      FUN_0002580a(param_1,0x74524e53,puVar2,param_4);
      goto LAB_00025f50;
    }
    pcVar1 = "Invalid number of transparent colors specified";
  }
  else if (param_5 == 0) {
    if ((int)(uint)*(ushort *)(param_3 + 8) < 1 << (uint)*(byte *)(param_1 + 0x2a0)) {
      png_save_uint_16(puVar2);
      param_4 = 2;
      goto LAB_00025f4c;
    }
    pcVar1 = "Ignoring attempt to write tRNS chunk out-of-range for bit_depth";
  }
  else {
    if (param_5 == 2) {
      png_save_uint_16(puVar2,*(undefined2 *)(param_3 + 2));
      png_save_uint_16((int)&local_18 + 2,*(undefined2 *)(param_3 + 4));
      png_save_uint_16(&local_14,*(undefined2 *)(param_3 + 6));
      if (*(char *)(param_1 + 0x2a0) == '\b') {
        if (((char)local_18 != '\0' || local_18._2_1_ != '\0') || (char)local_14 != '\0') {
          pcVar1 = "Ignoring attempt to write 16-bit tRNS chunk when bit_depth is 8";
          goto LAB_00025f68;
        }
      }
      param_4 = 6;
      goto LAB_00025f4c;
    }
    pcVar1 = "Can\'t write tRNS with an alpha channel";
  }
LAB_00025f68:
  FUN_00017580(param_1,pcVar1);
LAB_00025f50:
  return;
}
