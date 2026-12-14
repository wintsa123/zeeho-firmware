// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_save_uint_16、FUN_42068a74、png_warning，使用字符串 "Invalid time specified for tIME chunk"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42069ac4
// 地址：0x42069ac4
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42069ac4(undefined4 param_1,undefined2 *param_2)

{
  undefined1 auStack_20 [2];
  undefined2 local_1e;
  undefined2 local_1c;
  undefined1 local_1a;

  if ((((*(byte *)(param_2 + 1) - 1 < 0xc) && (*(byte *)((int)param_2 + 3) - 1 < 0x1f)) &&
      (*(byte *)(param_2 + 2) < 0x18)) && (*(byte *)(param_2 + 3) < 0x3d)) {
    png_save_uint_16(auStack_20,*param_2);
    local_1a = *(undefined1 *)(param_2 + 3);
    local_1e = param_2[1];
    local_1c = param_2[2];
    FUN_42068a74(param_1,0x74494d45,auStack_20,7);
    return;
  }
  png_warning(param_1,"Invalid time specified for tIME chunk");
  return;
}
