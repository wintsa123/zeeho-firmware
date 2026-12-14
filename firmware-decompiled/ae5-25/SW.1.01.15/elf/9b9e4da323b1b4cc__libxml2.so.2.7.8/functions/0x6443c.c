// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlXPtrNewLocationSetNodes、valuePush、xmlXPathErr，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006443c
// 地址：0x6443c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0006443c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0x54);
    if (iVar2 != 0) {
      uVar1 = xmlXPtrNewLocationSetNodes(iVar2);
      valuePush(param_1,uVar1);
      return;
    }
    uVar1 = 0x10;
  }
  else {
    uVar1 = 0xc;
  }
  xmlXPathErr(param_1,uVar1);
  return;
}
