// 功能：实现 ecQueue_get：查询、读取或获取所需数据；调用 ecQueue_lock、free、ecQueue_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ecQueue_get
// 地址：0x1703b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 ecQueue_get(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *__ptr;
  int iVar1;
  undefined4 uVar2;

  ecQueue_lock();
  if (param_1 == (undefined4 *)0x0 || param_2 == (undefined4 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = param_1[2];
    if (iVar1 != 0) {
      __ptr = (undefined4 *)*param_1;
      *param_2 = *__ptr;
      uVar2 = __ptr[1];
      param_1[2] = iVar1 + -1;
      *param_1 = uVar2;
      free(__ptr);
      ecQueue_unlock(param_1);
      return 0;
    }
    uVar2 = 1;
    *param_2 = 0;
  }
  ecQueue_unlock(param_1);
  return uVar2;
}
