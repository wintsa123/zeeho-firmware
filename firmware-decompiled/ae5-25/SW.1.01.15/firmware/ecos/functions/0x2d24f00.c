// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[ipc]:error %d is invalid >= %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d24f00
// 地址：0x2d24f00
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d24f00(uint param_1,undefined4 param_2)

{
  if (param_1 < 8) {
    *(undefined4 *)(param_1 * 4 + -0x63ff7e20) = param_2;
    return 0;
  }
  FUN_ram_02e6869e("[ipc]:error %d is invalid >= %d\n",param_1,8);
  return 0xfffffffc;
}
