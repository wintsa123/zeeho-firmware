// 功能：实现 CsrStrToInt：处理相关业务逻辑；调用 strlen、__stack_chk_fail，根据条件分支处理，包含循环遍历。
// 名称：CsrStrToInt
// 地址：0x29175c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrStrToInt(char *param_1)

{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  iVar1 = __stack_chk_guard;
  sVar2 = strlen(param_1);
  uVar3 = sVar2 - 1;
  iVar6 = (int)(short)uVar3;
  if (iVar6 < 0) {
    iVar4 = 0;
  }
  else {
    iVar5 = 1;
    iVar4 = 0;
    do {
      uVar3 = (uVar3 & 0xffff) - 1;
      uVar7 = (byte)param_1[iVar6] - 0x30 & 0xff;
      uVar8 = uVar7;
      if (uVar7 < 10) {
        iVar4 = iVar5 * ((byte)param_1[iVar6] - 0x30) + iVar4;
        uVar8 = iVar5 << 3;
      }
      iVar6 = (int)(short)uVar3;
      if (uVar7 < 10) {
        iVar5 = uVar8 + iVar5 * 2;
      }
    } while (iVar6 != -1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}
