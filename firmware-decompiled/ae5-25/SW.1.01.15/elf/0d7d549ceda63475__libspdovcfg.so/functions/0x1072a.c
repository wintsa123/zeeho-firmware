// 功能：读取 UniqueKey。
// 名称：getUniqueKey
// 地址：0x1072a
// 组件：libspdovcfg.so
// 反编译器：Ghidra 12.2

undefined4 getUniqueKey(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  uint local_14;

  local_18 = 0;
  local_14 = param_2 & 0xffff0000;
  iVar1 = getBTMAC(&local_18);
  if (iVar1 == 0) {
    md5(&local_18,6,param_1);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
