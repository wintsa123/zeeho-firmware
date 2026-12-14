// 功能：sysfs 写入 max_active：用 sscanf 解析整数，调用 workqueue_set_max_active 更新并发上限并返回已处理字符数。
// 名称：max_active_store
// 地址：0xc042ca08
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 max_active_store(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int aiStack_14 [2];

  uVar2 = *(undefined4 *)(param_1 + -8);
  iVar1 = sscanf(param_3,"%d",aiStack_14);
  if ((iVar1 == 1) && (0 < aiStack_14[0])) {
    workqueue_set_max_active(uVar2);
  }
  else {
    param_4 = 0xffffffea;
  }
  return param_4;
}
