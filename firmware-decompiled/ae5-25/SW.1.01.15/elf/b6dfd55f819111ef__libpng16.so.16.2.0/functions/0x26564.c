// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_save_uint_16、FUN_0002580a、png_warning，使用字符串 "Invalid time specified for tIME chunk"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00026564
// 地址：0x26564
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00026564(undefined4 param_1,undefined2 *param_2)

{
  undefined4 uStack_18;
  undefined4 local_14;

  uStack_18 = param_1;
  local_14 = param_2;
  if ((((*(byte *)(param_2 + 1) - 1 < 0xc) && (*(byte *)((int)param_2 + 3) - 1 < 0x1f)) &&
      (*(byte *)(param_2 + 2) < 0x18)) && (*(byte *)(param_2 + 3) < 0x3d)) {
    png_save_uint_16(&uStack_18,*param_2);
    uStack_18 = CONCAT22(param_2[1],(undefined2)uStack_18);
    local_14 = (undefined2 *)
               CONCAT22(CONCAT11(local_14._3_1_,*(undefined1 *)(param_2 + 3)),param_2[2]);
    FUN_0002580a(param_1,0x74494d45,&uStack_18,7);
  }
  else {
    png_warning(param_1,"Invalid time specified for tIME chunk");
  }
  return;
}
