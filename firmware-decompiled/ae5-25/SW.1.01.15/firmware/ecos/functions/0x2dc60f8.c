// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db2476、FUN_ram_02d7f480、FUN_ram_02d80464，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dc60f8
// 地址：0x2dc60f8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc60f8(int param_1,uint param_2)

{
  int iVar1;
  longlong lVar2;

  iVar1 = FUN_ram_02db2476(param_1,4);
  if (iVar1 != 0) {
    if (param_2 != 0x40) {
      if (param_2 < 0x41) {
        if (0x1e < param_2 - 2) {
          return 0xffffffe8;
        }
      }
      else if (param_2 != 100) {
        return 0xffffffe8;
      }
    }
    lVar2 = FUN_ram_02d7f480(*(undefined4 *)(param_1 + 0x44));
    if (lVar2 == -1) {
      *(undefined4 *)(param_1 + 0x2e8) = 0;
      *(undefined4 *)(param_1 + 0x2ec) = 0;
    }
    else {
      *(longlong *)(param_1 + 0x2e8) = lVar2;
    }
    iVar1 = FUN_ram_02d80464(*(undefined4 *)(param_1 + 0x44),param_2,0,1,0x6000000,2,0,0);
    if (-1 < iVar1) {
      return 0;
    }
  }
  return 0xfffffff7;
}
