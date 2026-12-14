// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual，使用字符串 "string"，根据条件分支处理，返回处理结果。
// 名称：FUN_000935d0
// 地址：0x935d0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_000935d0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = xmlStrEqual(param_2,"string");
    if (iVar1 == 0) {
      iVar1 = xmlStrEqual(param_2,"token");
      uVar2 = 0;
      if (iVar1 != 0) {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
