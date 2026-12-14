// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41903dfe，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_419036d0
// 地址：0x419036d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_419036d0(int param_1,int param_2)

{
  if ((param_2 < 0) ||
     (*(int *)(*(int *)(param_1 + 0x124) + 0xc) - *(int *)(*(int *)(param_1 + 0x124) + 8) <= param_2
     )) {
    return 0;
  }
  FUN_41903dfe(param_1 + 0x124);
  return *(undefined4 *)
          (*(int *)(param_1 + 0x124) + (param_2 + *(int *)(*(int *)(param_1 + 0x124) + 8)) * 4 +
          0x10);
}
