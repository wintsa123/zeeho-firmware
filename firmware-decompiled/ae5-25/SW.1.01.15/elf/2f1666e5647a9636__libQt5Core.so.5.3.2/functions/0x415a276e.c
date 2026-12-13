// 功能：功能未能确认；函数体调用了 FUN_4159f808、FUN_4159f6ae。
// 名称：debugStream
// 地址：0x415a276e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaType::debugStream(QDebug&, void const*, int) */

bool QMetaType::debugStream(QDebug *param_1,void *param_2,int param_3)

{
  void *pvVar1;
  int *piVar2;
  undefined4 *puVar3;
  QDebug *local_20;
  void *pvStack_1c;
  int iStack_18;

  local_20 = param_1;
  pvStack_1c = param_2;
  iStack_18 = param_3;
  pvVar1 = (void *)FUN_4159f808();
  local_20 = (QDebug *)param_3;
  pvStack_1c = pvVar1;
  FUN_4159f6ae(&pvStack_1c);
  if (*(int *)(*(int *)((int)pvVar1 + 4) + 0xc) != 0) {
    piVar2 = (int *)FUN_415a4fa0((int)pvVar1 + 4,&local_20,0);
    if (*piVar2 != *(int *)((int)pvVar1 + 4)) {
      puVar3 = *(undefined4 **)(*piVar2 + 0xc);
      goto LAB_415a2790;
    }
  }
  puVar3 = (undefined4 *)0x0;
LAB_415a2790:
  FUN_4159f6cc(&pvStack_1c);
  if (puVar3 != (undefined4 *)0x0) {
    (*(code *)*puVar3)(puVar3,param_1,param_2);
  }
  return puVar3 != (undefined4 *)0x0;
}
