// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::compare，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001bd54
// 地址：0x1bd54
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

uint FUN_0001bd54(int param_1,string *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = param_1 + 4;
  uVar3 = *(uint *)(param_1 + 8);
  uVar4 = uVar2;
  while (uVar3 != 0) {
    iVar1 = std::__cxx11::string::compare((string *)(uVar3 + 0x10));
    if (iVar1 < 0) {
      uVar3 = *(uint *)(uVar3 + 0xc);
    }
    else {
      uVar3 = *(uint *)(uVar3 + 8);
      uVar4 = uVar3;
    }
  }
  if (uVar2 != uVar4) {
    iVar1 = std::__cxx11::string::compare(param_2);
    uVar4 = uVar4 & ~(iVar1 >> 0x20);
    if (iVar1 < 0) {
      uVar4 = uVar2;
    }
  }
  return uVar4;
}
