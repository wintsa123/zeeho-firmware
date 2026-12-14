// 功能：实现 FLOW_FixConfig：处理相关业务逻辑；调用 SIG_FlushToH2L、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FLOW_FixConfig
// 地址：0x278270
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FLOW_FixConfig(undefined4 param_1,ushort *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined2 uVar6;

  iVar1 = __stack_chk_guard;
  if (((int)((uint)*param_2 << 0x1c) < 0) &&
     (pcVar5 = *(char **)(param_2 + 10), pcVar5 != (char *)0x0)) {
    if (((int)((uint)*param_2 << 0x1e) < 0) && (param_2[7] != 0)) {
      iVar3 = SIG_FlushToH2L();
      pcVar5 = *(char **)(param_2 + 10);
      uVar2 = iVar3 * 1000;
    }
    else {
      uVar2 = 0xffffffff;
    }
    if (*pcVar5 == '\x03') {
      if (param_3 == 0) {
        pcVar5[6] = '\0';
        pcVar5[7] = '\0';
        pcVar5[4] = '\0';
        pcVar5[5] = '\0';
      }
      else if (uVar2 == 0xffffffff) {
        pcVar5[4] = -0x30;
        pcVar5[5] = '\a';
        pcVar5[6] = -0x20;
        pcVar5[7] = '.';
      }
      else {
        uVar4 = (uVar2 / 1000) * 3;
        if (uVar4 < 1000) {
          uVar4 = 1000;
          uVar6 = 1000;
        }
        else {
          if (1999 < uVar4) {
            uVar4 = 2000;
          }
          uVar6 = (undefined2)uVar4;
        }
        uVar2 = (uVar2 / 1000) * 6;
        *(undefined2 *)(pcVar5 + 4) = uVar6;
        if (uVar4 < uVar2) {
          uVar4 = uVar2;
        }
        if (11999 < uVar4) {
          uVar4 = 12000;
        }
        *(short *)(pcVar5 + 6) = (short)uVar4;
      }
    }
    else if (*pcVar5 == '\x04') {
      pcVar5[2] = '\0';
      iVar3 = *(int *)(param_2 + 10);
      pcVar5[4] = '\0';
      pcVar5[5] = '\0';
      pcVar5[6] = '\0';
      pcVar5[7] = '\0';
      *(undefined1 *)(iVar3 + 1) = 0;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
