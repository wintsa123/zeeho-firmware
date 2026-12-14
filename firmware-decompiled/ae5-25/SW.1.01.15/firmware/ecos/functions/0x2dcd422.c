// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[CtrlSet] pb_status:%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dcd422
// 地址：0x2dcd422
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcd422(undefined4 *param_1,undefined4 param_2)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  *param_1 = param_2;
  FUN_ram_02e6869e("[CtrlSet] pb_status:%d\n");
  return 1;
}
