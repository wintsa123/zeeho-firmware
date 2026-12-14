// 功能：实现 str_hex：处理相关业务逻辑；调用 __stack_chk_fail，操作全局量 LAB_0001b8ca、LAB_0001b8ce，根据条件分支处理，包含循环遍历。
// 名称：str_hex
// 地址：0x1b8b4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* str_hex(unsigned char*, unsigned char*) */

void str_hex(uchar *param_1,uchar *param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;

  iVar1 = __stack_chk_guard;
  iVar2 = 0;
LAB_0001b8ca:
  do {
    bVar3 = *param_1;
    uVar4 = (uint)bVar3;
    if (uVar4 == 0) {
LAB_0001b8ce:
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(iVar2);
      }
      return;
    }
    if (!(uVar4 == 9 || (uVar4 == 0x20 || uVar4 == 0x2c))) {
      if (uVar4 < 0x61) {
        if (uVar4 < 0x41) {
          bVar3 = bVar3 - 0x30;
        }
        else {
          bVar3 = bVar3 - 0x37;
        }
        uVar4 = (uint)bVar3;
      }
      else {
        uVar4 = uVar4 - 0x57 & 0xff;
      }
      bVar3 = param_1[1];
      uVar5 = (uVar4 & 0xf) << 4;
      if (bVar3 == 0) {
        iVar2 = iVar2 + 1;
        *param_2 = (uchar)((int)uVar5 >> 4);
        goto LAB_0001b8ce;
      }
      param_1 = param_1 + 2;
      if (bVar3 == 9 || (bVar3 == 0x20 || bVar3 == 0x2c)) {
        uVar5 = uVar4 & 0xf;
        cVar6 = '\0';
      }
      else if (bVar3 < 0x61) {
        if (bVar3 < 0x41) {
          cVar6 = bVar3 - 0x30;
        }
        else {
          cVar6 = bVar3 - 0x37;
        }
      }
      else {
        cVar6 = bVar3 + 0xa9;
      }
      *param_2 = (char)uVar5 + cVar6;
      iVar2 = iVar2 + 1;
      param_2 = param_2 + 1;
      goto LAB_0001b8ca;
    }
    param_1 = param_1 + 1;
  } while( true );
}
