// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffe。
// 名称：FUN_00039fac
// 地址：0x39fac
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00039fac(int param_1,int param_2,undefined1 *param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;

  if (0 < param_5) {
    puVar2 = param_3 + param_4;
    iVar3 = param_1 + 2;
    do {
      uVar1 = *(undefined1 *)(iVar3 + param_2 + -1);
      puVar2[2] = uVar1;
      puVar2[5] = uVar1;
      param_3[5] = uVar1;
      param_3[2] = uVar1;
      param_3[4] = *(undefined1 *)(iVar3 + -1);
      uVar1 = (undefined1)((uint)*(byte *)(iVar3 + -1) + (uint)*(byte *)(iVar3 + param_2 + -2) >> 1)
      ;
      puVar2[4] = uVar1;
      param_3[1] = uVar1;
      iVar4 = iVar3 + 2;
      puVar2[1] = *(undefined1 *)(iVar3 + param_2 + -2);
      uVar1 = *(undefined1 *)(iVar3 + -2);
      *puVar2 = uVar1;
      param_3[3] = uVar1;
      *param_3 = uVar1;
      puVar2[3] = uVar1;
      puVar2 = puVar2 + 6;
      iVar3 = iVar4;
      param_3 = param_3 + 6;
    } while (iVar4 != param_1 + (param_5 - 1U & 0xfffffffe) + 4);
  }
  return;
}
