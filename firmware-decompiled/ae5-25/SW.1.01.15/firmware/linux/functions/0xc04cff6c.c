// 功能：对外登记 config_item 依赖：configfs_pin_fs 固定文件系统，写锁下调用 configfs_do_depend_item，失败时释放文件系统 pin。
// 名称：configfs_depend_item
// 地址：0xc04cff6c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint configfs_depend_item(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;

  uVar2 = configfs_pin_fs();
  if (uVar2 < 0xfffff001) {
    down_write(*(int *)(uVar2 + 0x28) + 100);
    piVar1 = (int *)(*(int *)(uVar2 + 100) + 0x10);
    for (piVar3 = (int *)*piVar1; piVar1 != piVar3; piVar3 = (int *)*piVar3) {
      if ((piVar3[7] << 0x1e < 0) && (param_1 == piVar3[6])) {
        if (piVar3 + -2 != (int *)0x0) {
          uVar4 = configfs_do_depend_item(piVar3[9],param_2,piVar3[6],piVar3 + -2,param_4);
          goto LAB_c04cffb2;
        }
        break;
      }
    }
    uVar4 = 0xfffffffe;
LAB_c04cffb2:
    up_write(*(int *)(uVar2 + 0x28) + 100);
    configfs_release_fs();
    uVar2 = uVar4;
  }
  return uVar2;
}
