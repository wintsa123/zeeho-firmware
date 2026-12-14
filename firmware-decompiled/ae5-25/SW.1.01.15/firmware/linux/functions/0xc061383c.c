// 功能：注册传感器类设备：device_create 创建节点、sysfs_create_group 建属性组，并在全局链表头插入该 classdev 节点。
// 名称：sensors_classdev_register
// 地址：0xc061383c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint sensors_classdev_register(undefined4 param_1,uint *param_2)

{
  undefined *puVar1;
  uint uVar2;

  uVar2 = device_create(_DAT_c084bd70,param_1,0,param_2,"%s",param_2[3]);
  *param_2 = uVar2;
  if (uVar2 < 0xfffff001) {
    sysfs_create_group(uVar2 + 8,&DAT_c082de7c);
    down_write(&DAT_c082de90);
    puVar1 = PTR_DAT_c082dea0;
    PTR_DAT_c082dea0 = (undefined *)(param_2 + 1);
    param_2[1] = (uint)&DAT_c082de9c;
    param_2[2] = (uint)puVar1;
    *(uint **)puVar1 = param_2 + 1;
    up_write(&DAT_c082de90);
    uVar2 = 0;
  }
  return uVar2;
}
