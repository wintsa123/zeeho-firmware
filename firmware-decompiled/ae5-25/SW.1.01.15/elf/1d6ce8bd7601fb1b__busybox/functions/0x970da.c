// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_000970b4。
// 名称：FUN_000970da
// 地址：0x970da
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000970da(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_9c;
  undefined1 auStack_98 [128];
  undefined4 local_18;

  FUN_0008b6e8(auStack_98,0,0x88);
  local_18 = 0x10000000;
  local_9c = param_2;
  FUN_000970b4(param_1,&local_9c);
  return;
}
