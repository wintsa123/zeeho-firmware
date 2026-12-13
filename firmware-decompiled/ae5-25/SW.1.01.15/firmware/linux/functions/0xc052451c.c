// 功能：设置 disk_ro。
// 名称：set_disk_ro
// 地址：0xc052451c
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_disk_ro(int param_1,int param_2)

{
  int iVar1;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if (*(int *)(param_1 + 0x1a4) != param_2) {
    piStack_30 = &iStack_28;
    uStack_2c = 0;
    iStack_28 = 0x4b534944;
    iStack_24 = 0x3d4f525f;
    uStack_20 = CONCAT22(uStack_20._2_2_,0x31);
    if (param_2 == 0) {
      uStack_20 = CONCAT31(uStack_20._1_3_,0x30);
    }
    kobject_uevent_env(param_1 + 0x70,2,&piStack_30);
    *(int *)(param_1 + 0x1a4) = param_2;
  }
  iStack_24 = 0;
  uStack_20 = 1;
  uStack_1c = 2;
  iStack_28 = param_1;
  while (iVar1 = disk_part_iter_next(&iStack_28), iVar1 != 0) {
    *(int *)(iVar1 + 0x164) = param_2;
  }
  if (iStack_24 != 0) {
    put_device(iStack_24 + 0x28);
  }
  return;
}
