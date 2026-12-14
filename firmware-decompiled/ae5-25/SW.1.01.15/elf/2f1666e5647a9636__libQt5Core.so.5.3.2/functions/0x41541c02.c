// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4153f7d6、FUN_41540b0a，操作全局量 LAB_41541c4c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41541c02
// 地址：0x41541c02
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41541c02(undefined4 param_1,uint param_2,uint param_3,ushort *param_4,int param_5,
                undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  uVar2 = 0;
  uVar4 = param_2;
  uVar5 = param_3;
  do {
    while( true ) {
      if (param_2 <= uVar2) {
        return 0;
      }
      if ((param_3 != 0) && (*param_4 == uVar2)) break;
LAB_41541c4c:
      iVar1 = FUN_4153f7d6(param_5);
      if (iVar1 != 0) {
        return iVar1;
      }
      uVar2 = uVar2 + 1;
    }
    iVar3 = *(int *)(param_5 + 0xc);
    iVar1 = FUN_41540b0a(param_1,param_4[1],param_5,param_2,param_6,uVar4,uVar5);
    param_4 = param_4 + 2;
    param_3 = param_3 - 1 & 0xffff;
    uVar2 = uVar2 + (*(int *)(param_5 + 0xc) - iVar3);
    if (iVar1 == 0xffff) goto LAB_41541c4c;
    if (iVar1 != 0) {
      return iVar1;
    }
  } while( true );
}
