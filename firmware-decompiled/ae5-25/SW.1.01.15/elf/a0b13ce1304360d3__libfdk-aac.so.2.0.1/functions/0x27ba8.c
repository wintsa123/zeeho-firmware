// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_00027ba8
// 地址：0x27ba8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00027ba8(undefined4 param_1,undefined4 param_2,int param_3,int param_4,void *param_5,
                 int param_6)

{
  undefined1 auStack_260 [64];
  undefined1 auStack_220 [512];

  memcpy(auStack_260,(void *)(param_3 + 0x6b0),0x40);
  memset(auStack_220,0,0x200);
  FUN_00027078(param_1,param_2,param_4,auStack_220,auStack_220);
  if (param_6 == 0) {
    memcpy(param_5,auStack_260,param_4 << 2);
    return;
  }
  FUN_000270f0(auStack_220,param_5,param_4,param_3 + 0x718);
  FUN_000a82e8(param_5,param_4,0xffffffff);
  return;
}
