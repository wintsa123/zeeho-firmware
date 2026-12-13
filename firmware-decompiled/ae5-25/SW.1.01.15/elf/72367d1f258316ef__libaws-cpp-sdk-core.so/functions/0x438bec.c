// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_00438bec
// 地址：0x438bec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00438bec(int param_1,int param_2,char param_3)

{
  undefined4 auStack_2c [7];
  int local_10;
  int local_c;

  local_10 = param_1;
  FUN_00434154(param_1);
  if (param_3 == '\0') {
    memcpy(auStack_2c,(void *)(local_10 + 0x2c4),0x1c);
  }
  else {
    memcpy(auStack_2c,(void *)(local_10 + 0x2e0),0x1c);
  }
  FUN_00434194(local_10);
  for (local_c = 1; local_c < 7; local_c = local_c + 1) {
    *(int *)((local_c + 0x1fffffff) * 8 + param_2) = local_c;
    *(undefined4 *)(param_2 + (local_c + 0x1fffffff) * 8 + 4) = auStack_2c[local_c];
  }
  return;
}
