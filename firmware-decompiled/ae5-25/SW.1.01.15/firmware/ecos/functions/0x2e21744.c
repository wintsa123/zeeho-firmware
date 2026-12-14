// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "Error! %s failed due to NULL psi-monitor inst…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e21744
// 地址：0x2e21744
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e21744(int param_1)

{
  if (param_1 == 0) {
    FUN_ram_02e6869e("Error! %s failed due to NULL psi-monitor instance!!!\n","PSM_SetAudioOnly");
    return 0;
  }
  *(undefined1 *)(param_1 + 0x41) = 1;
  return 1;
}
