// 功能：将 cJSON 节点打印为文本并复制到新分配的字符串：管理 0x100 字节临时 printbuffer、更新偏移后按分配器返回结果
// 名称：FUN_0031b4c8
// 地址：0x31b4c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * FUN_0031b4c8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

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
  if ((local_30 != (void *)0x0) && (iVar1 = FUN_0031b92c(param_1,&local_30), iVar1 != 0)) {
    FUN_0031a7f2(&local_30);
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
