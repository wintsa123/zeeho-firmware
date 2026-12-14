// 功能：bcm20704 补丁 0xd2800，把输入 +3 的字节、+4 的地址和输出 +0xe 的地址传给 0xac2f4，结果写回输出首字节并将 +3 置 6。
// 名称：FUN_0038b4c8
// 地址：0x38b4c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm20704 补丁 0xd2800。正文中的绝对地址按内层镜像解释。
void FUN_0038b4c8(undefined1 *param_1,int param_2)

{
  undefined1 uVar1;

  uVar1 = func_0x000ac2f4(*(undefined1 *)(param_2 + 3),param_2 + 4,param_1 + 0xe,1);
  *param_1 = uVar1;
  param_1[3] = 6;
  return;
}
