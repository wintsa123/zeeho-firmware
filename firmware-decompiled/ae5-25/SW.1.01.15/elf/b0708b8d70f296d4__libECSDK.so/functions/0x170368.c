// 功能：功能未能确认；可见对 ecQueue_lock、ecQueue_unlock 的调用。
// 名称：ecQueue_put
// 地址：0x170368
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 ecQueue_put(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  ecQueue_lock();
  if (param_1 != (int *)0x0) {
    iVar3 = param_1[2];
    if (iVar3 == param_1[3]) {
      uVar4 = 1;
      goto LAB_0017039e;
    }
    puVar1 = malloc(8);
    if (puVar1 != (undefined4 *)0x0) {
      iVar2 = *param_1;
      *puVar1 = param_2;
      puVar1[1] = 0;
      if (iVar2 == 0) {
        *param_1 = (int)puVar1;
        param_1[1] = (int)puVar1;
      }
      else {
        *(undefined4 **)(param_1[1] + 4) = puVar1;
        param_1[1] = (int)puVar1;
      }
      uVar4 = 0;
      param_1[2] = iVar3 + 1;
      goto LAB_0017039e;
    }
  }
  uVar4 = 0xffffffff;
LAB_0017039e:
  ecQueue_unlock(param_1);
  return uVar4;
}
