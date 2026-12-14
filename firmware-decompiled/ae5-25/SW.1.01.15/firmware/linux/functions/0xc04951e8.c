// 功能：注册 cdev 到字符设备映射表：记录 dev 与 count，kobj_map 绑定范围、probe 与锁回调，成功增加 cdev kobject 引用
// 名称：cdev_add
// 地址：0xc04951e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cdev_add(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  *(undefined4 *)(param_1 + 0x34) = param_2;
  uVar1 = _DAT_c0843838;
  *(undefined4 *)(param_1 + 0x38) = param_3;
  iVar2 = kobj_map(uVar1,param_2,param_3,0,0xc0494ead,0xc04951d5,param_1);
  if (iVar2 == 0) {
    kobject_get(*(undefined4 *)(param_1 + 0xc));
  }
  return iVar2;
}
