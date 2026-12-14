// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gst_message_get_structure、gst_structure_has_name，使用字符串 "missing-plugin"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000abec
// 地址：0xabec
// 组件：gst-launch-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0000abec(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((*(int *)(param_1 + 0x24) == 0x8000) &&
     (iVar1 = gst_message_get_structure(param_1), iVar1 != 0)) {
    uVar2 = gst_message_get_structure(param_1);
    uVar2 = gst_structure_has_name(uVar2,"missing-plugin");
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
