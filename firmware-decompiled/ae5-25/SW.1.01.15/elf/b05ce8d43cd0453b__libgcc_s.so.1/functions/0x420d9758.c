// 功能：实现 __gnu_unwind_frame：处理相关业务逻辑；调用 FUN_420d9494，读写参数对象字段。
// 名称：__gnu_unwind_frame
// 地址：0x420d9758
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void __gnu_unwind_frame(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_1c;
  int iStack_18;
  undefined1 local_14;
  undefined1 local_13;

  iVar1 = *(int *)(param_1 + 0x4c);
  iStack_18 = iVar1 + 8;
  local_14 = 3;
  local_13 = *(undefined1 *)(iVar1 + 7);
  local_1c = *(int *)(iVar1 + 4) << 8;
  FUN_420d9494(param_2,&local_1c);
  return;
}
