// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003ef30，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_00048a68
// 地址：0x48a68
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00048a68(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 0x248);
  iVar2 = FUN_0003ef30();
  if (iVar2 != 0) {
    return 0x2a;
  }
  if (iVar3 == 0) {
    return 0;
  }
  iVar2 = *(int *)(iVar3 + 8);
  if (iVar2 == -100) {
    return 0;
  }
  if (7 < iVar2) {
    return 0x2a;
  }
  if (-1 < iVar2) {
    switch(iVar2) {
    case 1:
      return 0x44;
    case 2:
      return 0x45;
    case 3:
      return 0x46;
    default:
      return 0x47;
    case 5:
      return 0x48;
    case 6:
      return 0x49;
    case 7:
      return 0x4a;
    }
  }
  if (iVar2 == -99) {
    return 0x1c;
  }
  if (iVar2 == -0x62) {
    uVar1 = 7;
  }
  else {
    uVar1 = 0x2a;
  }
  return uVar1;
}
