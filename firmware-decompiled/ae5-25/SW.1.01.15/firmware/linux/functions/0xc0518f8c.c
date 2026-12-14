// 功能：注册队列的调度器 sysfs 接口：在队列 kobject 下创建 iosched 子对象，按调度器属性表逐个创建 sysfs 文件，发送 uevent、标记已注册并调用调度器的 register 回调。
// 名称：elv_register_queue
// 地址：0xc0518f8c
// 组件：Linux
// 反编译器：Ghidra 12.2

int elv_register_queue(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;

  piVar5 = *(int **)(param_1 + 0xc);
  piVar4 = piVar5 + 2;
  iVar1 = kobject_add(piVar4,param_1 + 0x214,"%s","iosched");
  if (iVar1 == 0) {
    piVar3 = *(int **)(*piVar5 + 0x60);
    if (piVar3 != (int *)0x0) {
      iVar2 = *piVar3;
      while ((iVar2 != 0 && (iVar2 = sysfs_create_file_ns(piVar4,piVar3,0), iVar2 == 0))) {
        piVar3 = piVar3 + 4;
        iVar2 = *piVar3;
      }
    }
    kobject_uevent(piVar4,0);
    *(byte *)(piVar5 + 0xe) = *(byte *)(piVar5 + 0xe) | 1;
    if (*(code **)(*piVar5 + 0x54) != (code *)0x0) {
      (**(code **)(*piVar5 + 0x54))(param_1);
    }
  }
  return iVar1;
}
