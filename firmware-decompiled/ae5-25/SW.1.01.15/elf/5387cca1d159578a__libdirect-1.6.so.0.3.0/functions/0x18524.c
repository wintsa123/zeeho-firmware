// 功能：实现 DirectRegisterInterface：初始化、分配或创建对象并建立所需关联；调用 direct_calloc、direct_mutex_lock、direct_mutex_unlock，操作全局量 DAT_00035668、DAT_00035680，根据条件分支处理。
// 名称：DirectRegisterInterface
// 地址：0x18524
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void DirectRegisterInterface(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  code *pcVar3;

  pvVar1 = direct_calloc(1,0x28);
  pcVar3 = (code *)*param_1;
  *(undefined4 **)((int)pvVar1 + 0x18) = param_1;
  uVar2 = (*pcVar3)();
  pcVar3 = (code *)param_1[1];
  *(undefined4 *)((int)pvVar1 + 0x1c) = uVar2;
  uVar2 = (*pcVar3)();
  *(undefined4 *)((int)pvVar1 + 0x20) = uVar2;
  direct_mutex_lock(&DAT_00035668);
  *(void **)((int)pvVar1 + 4) = DAT_00035680;
  if (DAT_00035680 == (void *)0x0) {
    *(void **)((int)pvVar1 + 8) = pvVar1;
  }
  else {
    *(undefined4 *)((int)pvVar1 + 8) = *(undefined4 *)((int)DAT_00035680 + 8);
    *(void **)((int)DAT_00035680 + 8) = pvVar1;
  }
  DAT_00035680 = pvVar1;
  direct_mutex_unlock();
  return;
}
