// 功能：注册 attribute container：初始化内嵌 klist，并把容器链接入全局容器链表，供设备匹配触发。
// 名称：attribute_container_register
// 地址：0xc0587a7c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
attribute_container_register
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  *param_1 = param_1;
  param_1[1] = param_1;
  klist_init(param_1 + 2,0xc0587b11,0xc0587b09,param_4,param_4);
  mutex_lock(&DAT_c08218bc);
  puVar1 = DAT_c08218cc;
  DAT_c08218cc = param_1;
  *param_1 = &DAT_c08218c8;
  param_1[1] = puVar1;
  *puVar1 = param_1;
  mutex_unlock(&DAT_c08218bc);
  return 0;
}
