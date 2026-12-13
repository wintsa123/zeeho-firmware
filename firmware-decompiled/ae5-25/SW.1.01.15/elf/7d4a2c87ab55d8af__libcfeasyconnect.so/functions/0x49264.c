// 功能：功能未能确认；可见对 QtPrivate::RefCount::ref 的调用。
// 名称：FUN_00049264
// 地址：0x49264
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void FUN_00049264(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  RefCount *pRVar3;
  undefined4 uVar4;

  puVar2 = operator_new(0x18);
  pRVar3 = (RefCount *)*param_2;
  *puVar2 = pRVar3;
  QtPrivate::RefCount::ref(pRVar3);
  pRVar3 = (RefCount *)param_2[3];
  puVar2[1] = param_2[1];
  uVar1 = *(undefined1 *)(param_2 + 2);
  puVar2[3] = pRVar3;
  *(undefined1 *)(puVar2 + 2) = uVar1;
  QtPrivate::RefCount::ref(pRVar3);
  puVar2[4] = param_2[4];
  uVar4 = param_2[5];
  *param_1 = puVar2;
  puVar2[5] = uVar4;
  return;
}
