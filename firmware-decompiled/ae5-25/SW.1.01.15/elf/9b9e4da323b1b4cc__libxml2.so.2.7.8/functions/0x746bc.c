// 功能：实现 xmlAutomataNewAllTrans：初始化、分配或创建对象并建立所需关联；调用 FUN_0006fea0、FUN_0006fef0、FUN_000700a8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlAutomataNewAllTrans
// 地址：0x746bc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlAutomataNewAllTrans(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = 0;
  if (param_1 != 0) {
    if (param_2 == 0) {
      iVar1 = 0;
    }
    else {
      if (param_3 == 0) {
        iVar1 = FUN_0006fea0();
        FUN_0006fef0(param_1,iVar1);
        *(int *)(param_1 + 0x18) = iVar1;
      }
      else {
        iVar1 = param_3;
      }
      if (param_4 == 0) {
        uVar2 = 0x123456;
      }
      else {
        uVar2 = 0x123457;
      }
      FUN_000700a8(param_1,param_2,0,iVar1,0xffffffff,uVar2);
      if (param_3 == 0) {
        iVar1 = *(int *)(param_1 + 0x18);
      }
      else {
        iVar1 = param_3;
      }
    }
  }
  return iVar1;
}
