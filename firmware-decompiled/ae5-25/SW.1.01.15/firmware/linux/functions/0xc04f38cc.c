// 功能：设置对象扩展属性：把属性名、值指针、值和长度装进 nval 操作结构，调用 yaffs_update_oh 重写对象头写回 NAND，成功返回 0，否则返回错误码。
// 名称：yaffs_set_xattrib
// 地址：0xc04f38cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
yaffs_set_xattrib(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_18 = param_5;
  uStack_28 = 1;
  uStack_14 = 0xffffffe4;
  uStack_24 = param_2;
  uStack_20 = param_3;
  uStack_1c = param_4;
  iVar1 = yaffs_update_oh(param_1,0,0,0,0,&uStack_28);
  if (iVar1 < 1) {
    uStack_14 = 0xffffffe4;
  }
  return uStack_14;
}
