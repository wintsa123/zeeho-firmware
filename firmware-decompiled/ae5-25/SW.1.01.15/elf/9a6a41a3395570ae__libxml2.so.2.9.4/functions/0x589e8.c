// 功能：实现 xmlValidateNotationUse：检查条件或比较数据并返回判断结果；调用 xmlHashLookup、FUN_000554e8，使用字符串 "NOTATION %s is not declared "，根据条件分支处理，读写参数对象字段。
// 名称：xmlValidateNotationUse
// 地址：0x589e8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlValidateNotationUse(int param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_2 == 0) {
    return 0xffffffff;
  }
  if (param_3 == 0 || *(int *)(param_2 + 0x2c) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = *(int *)(*(int *)(param_2 + 0x2c) + 0x24);
    if ((iVar3 == 0) || (iVar3 = xmlHashLookup(iVar3,param_3), iVar3 == 0)) {
      if ((*(int *)(param_2 + 0x30) == 0) ||
         (iVar3 = *(int *)(*(int *)(param_2 + 0x30) + 0x24), iVar3 == 0)) {
        bVar1 = true;
      }
      else {
        iVar3 = xmlHashLookup(iVar3,param_3);
        bVar1 = iVar3 == 0;
      }
      if (param_1 == 0) {
        bVar1 = false;
      }
      if (bVar1) {
        FUN_000554e8(param_1,param_2,0x219,"NOTATION %s is not declared\n",param_3,0,0);
        return 0;
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}
