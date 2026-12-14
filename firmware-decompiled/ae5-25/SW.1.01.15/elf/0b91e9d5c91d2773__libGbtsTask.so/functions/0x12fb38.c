// 功能：实现 Soverlapadd：处理相关业务逻辑；调用 __aeabi_idiv、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：Soverlapadd
// 地址：0x12fb38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Soverlapadd(short *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  short *psVar8;
  short *psVar9;
  int iVar10;
  int iVar11;

  iVar1 = __stack_chk_guard;
  iVar2 = __aeabi_idiv(0x1000,param_4,&__DT_PLTGOT);
  iVar10 = 0x1000 - iVar2;
  if (0 < param_4) {
    psVar3 = (short *)(param_2 + -2);
    puVar4 = (undefined2 *)(param_3 + -2);
    psVar8 = param_1;
    iVar11 = iVar2;
    do {
      psVar3 = psVar3 + 1;
      psVar9 = psVar8 + 1;
      iVar5 = iVar11 * *psVar3;
      iVar11 = iVar11 + iVar2;
      uVar6 = iVar10 * *psVar8 + iVar5;
      iVar10 = iVar10 - iVar2;
      uVar7 = uVar6 & ~((int)uVar6 >> 0x20);
      if ((int)uVar6 < 0) {
        uVar7 = uVar6 + 0xfff;
      }
      iVar5 = (int)uVar7 >> 0xc;
      if (iVar5 < -0x8000) {
        iVar5 = -0x8000;
      }
      if (0x7ffe < iVar5) {
        iVar5 = 0x7fff;
      }
      puVar4 = puVar4 + 1;
      *puVar4 = (short)iVar5;
      psVar8 = psVar9;
    } while (psVar9 != param_1 + param_4);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
