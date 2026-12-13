// 功能：NetworkOTA：写入 数据。
// 名称：writeData
// 地址：0x1335c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::NetworkOTA::writeData(void*, unsigned int, unsigned int, void*) */

size_t CarbitECSDK::NetworkOTA::writeData(void *param_1,uint param_2,uint param_3,void *param_4)

{
  int iVar1;
  size_t __n;

  __n = param_3 * param_2;
  iVar1 = *(int *)param_4;
  if (*(uint *)((int)param_4 + 4) < iVar1 + __n) {
    iVar1 = ABuffer::resize(param_4,*(uint *)((int)param_4 + 4) + __n);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = *(int *)param_4;
    *(size_t *)((int)param_4 + 4) = *(int *)((int)param_4 + 4) + __n;
  }
  memcpy((void *)(*(int *)((int)param_4 + 8) + iVar1),param_1,__n);
  *(size_t *)param_4 = *(int *)param_4 + __n;
  return __n;
}
