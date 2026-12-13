// 功能：功能未能确认；可见对 std::__throw_bad_alloc、memmove 的调用。
// 名称：FUN_000679f0
// 地址：0x679f0
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void FUN_000679f0(ATETest *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  void *__dest;
  void *__src;
  uint uVar1;
  size_t __n;
  int *piVar2;
  undefined4 uVar3;
  void *local_24;
  void *local_20;
  int local_1c;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      piVar2 = (int *)param_4[1];
      uVar1 = piVar2[1] - *piVar2;
      local_24 = (void *)0x0;
      local_20 = (void *)0x0;
      local_1c = 0;
      __dest = (void *)0x0;
      if ((int)uVar1 >> 2 != 0) {
        if (0x1fffffff < (uint)((int)uVar1 >> 2)) {
          std::__throw_bad_alloc();
        }
        __dest = operator_new(uVar1);
      }
      local_1c = uVar1 + (int)__dest;
      __src = (void *)*piVar2;
      __n = piVar2[1] - (int)__src;
      local_24 = __dest;
      if (__src != (void *)piVar2[1]) {
        local_20 = __dest;
        __dest = memmove(__dest,__src,__n);
      }
      local_20 = (void *)((int)__dest + __n);
      ATETest::ATE_wifi_selfChkDone(param_1,&local_24);
      if (local_24 != (void *)0x0) {
        operator_delete(local_24);
      }
      break;
    case 1:
      uVar3 = param_4[1];
      QList<WifiControl::WifiStaInfo>::QList
                ((QList<WifiControl::WifiStaInfo> *)&local_24,(QList *)param_4[2]);
      ATETest::updateNetworks(param_1,uVar3,(QList<WifiControl::WifiStaInfo> *)&local_24);
      QList<WifiControl::WifiStaInfo>::~QList((QList<WifiControl::WifiStaInfo> *)&local_24);
      break;
    case 2:
      ATETest::scanComplete(param_1,(string *)param_4[1],*(bool *)param_4[2]);
      break;
    case 3:
      ATETest::connComplete(param_1,(string *)param_4[1],(string *)param_4[2],*(bool *)param_4[3]);
    }
  }
  else if (((param_2 == 10) && (*(code **)param_4[1] == ATETest::ATE_wifi_selfChkDone)) &&
          (((undefined4 *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}
