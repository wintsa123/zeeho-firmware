// 功能：以自定义钩子打印并返回精确长度 JSON 字符串：先分配 0x100 缓冲打印，再按是否提供 realloc 缩容或重新 alloc 拷贝，失败释放缓冲并返回空
// 名称：FUN_00574c30
// 地址：0x574c30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * FUN_00574c30(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  void *pvVar2;
  uint __n;
  void *local_30;
  uint local_2c;
  int local_28;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;

  local_c = (void *)0x0;
  memset(&local_30,0,0x24);
  local_30 = (void *)(*(code *)*param_3)(0x100);
  local_2c = 0x100;
  local_18 = *param_3;
  uStack_14 = param_3[1];
  uStack_10 = param_3[2];
  local_1c = param_2;
  if ((local_30 != (void *)0x0) && (iVar1 = FUN_00575088(param_1,&local_30), iVar1 != 0)) {
    FUN_00573f70(&local_30);
    if (param_3[2] == 0) {
      local_c = (void *)(*(code *)*param_3)(local_28 + 1);
      if (local_c != (void *)0x0) {
        __n = local_2c;
        if (local_28 + 1U <= local_2c) {
          __n = local_28 + 1U;
        }
        memcpy(local_c,local_30,__n);
        *(undefined1 *)(local_28 + (int)local_c) = 0;
        (*(code *)param_3[1])(local_30);
        return local_c;
      }
    }
    else {
      pvVar2 = (void *)(*(code *)param_3[2])(local_30,local_28 + 1);
      if (pvVar2 != (void *)0x0) {
        return pvVar2;
      }
      local_c = (void *)0x0;
    }
  }
  if (local_30 != (void *)0x0) {
    (*(code *)param_3[1])(local_30);
  }
  if (local_c != (void *)0x0) {
    (*(code *)param_3[1])(local_c);
  }
  return (void *)0x0;
}
