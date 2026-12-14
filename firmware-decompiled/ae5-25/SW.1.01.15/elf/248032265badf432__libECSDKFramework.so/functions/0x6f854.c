// 功能：向错误队列 deque<Json::Reader::ErrorInfo> 尾部默认构造指定数量的 ErrorInfo（必要时调用 _M_new_elements_at_back 扩容），并更新 deque 的 start/cur/finish 指针，供 recoverFromError 调整错误数量。
// 名称：FUN_0006f854
// 地址：0x6f854
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void FUN_0006f854(deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *param_1,
                 uint param_2)

{
  uint uVar1;
  void *__s;
  void *pvVar2;
  void *pvVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  void *local_2c;

  pvVar3 = *(void **)(param_1 + 0x20);
  __s = *(void **)(param_1 + 0x18);
  uVar1 = ((int)pvVar3 - (int)__s >> 3) * -0x33333333 - 1;
  if (uVar1 < param_2) {
    std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::
    _M_new_elements_at_back(param_1,param_2 - uVar1);
    __s = *(void **)(param_1 + 0x18);
    pvVar3 = *(void **)(param_1 + 0x20);
  }
  iVar6 = *(int *)(param_1 + 0x1c);
  piVar7 = *(int **)(param_1 + 0x24);
  uVar1 = ((int)__s - iVar6 >> 3) * -0x33333333 + param_2;
  if ((int)uVar1 < 0) {
    uVar5 = ~(~uVar1 / 0xc);
  }
  else {
    if ((int)uVar1 < 0xc) {
      pvVar2 = (void *)((int)__s + param_2 * 0x28);
      local_2c = pvVar3;
      piVar4 = piVar7;
      goto LAB_0006f8fe;
    }
    uVar5 = (int)uVar1 / 0xc;
  }
  iVar6 = piVar7[uVar5];
  pvVar2 = (void *)(iVar6 + (uVar1 + uVar5 * -0xc) * 0x28);
  local_2c = (void *)(iVar6 + 0x1e0);
  piVar4 = piVar7 + uVar5;
LAB_0006f8fe:
  while (__s != pvVar2) {
    if (__s != (void *)0x0) {
      memset(__s,0,0x28);
      *(undefined4 *)((int)__s + 0x10) = 0;
      *(undefined1 *)((int)__s + 0x14) = 0;
      *(int *)((int)__s + 0xc) = (int)__s + 0x14;
    }
    __s = (void *)((int)__s + 0x28);
    if (pvVar3 == __s) {
      piVar7 = piVar7 + 1;
      __s = (void *)*piVar7;
      pvVar3 = (void *)((int)__s + 0x1e0);
    }
  }
  *(void **)(param_1 + 0x18) = __s;
  *(int *)(param_1 + 0x1c) = iVar6;
  *(void **)(param_1 + 0x20) = local_2c;
  *(int **)(param_1 + 0x24) = piVar4;
  return;
}
