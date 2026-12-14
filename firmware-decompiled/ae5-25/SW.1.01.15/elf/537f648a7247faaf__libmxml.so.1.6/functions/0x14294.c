// 功能：实现 mxmlSaveFd：设置、写入或发送数据；调用 _mxml_global、FUN_00013e54、FUN_00012ef2、FUN_00012ebc，根据条件分支处理，返回处理结果。
// 名称：mxmlSaveFd
// 地址：0x14294
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined4 mxmlSaveFd(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_2024;
  undefined1 *local_2020;
  undefined1 *local_201c;
  undefined1 auStack_2018 [8192];
  undefined1 auStack_18 [4];

  uVar1 = _mxml_global();
  local_2020 = auStack_2018;
  local_201c = auStack_18;
  local_2024 = param_2;
  iVar2 = FUN_00013e54(param_1,&local_2024,param_3,0x12ef3,uVar1);
  if ((iVar2 < 0) || ((iVar2 != 0 && (iVar2 = FUN_00012ef2(10,&local_2024), iVar2 < 0)))) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_00012ebc(&local_2024);
  }
  return uVar1;
}
