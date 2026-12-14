// 功能：实现 Create：初始化、分配或创建对象并建立所需关联；调用 operator_new，根据条件分支处理，读写参数对象字段。
// 名称：Create
// 地址：0x19880
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QFunnyPlayerSession::AudioAttribute,
   true>::Create(void const*) */

undefined4 *
QtMetaTypePrivate::QMetaTypeFunctionHelper<QFunnyPlayerSession::AudioAttribute,true>::Create
          (void *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (param_1 == (void *)0x0) {
    puVar1 = operator_new(0x24);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[6] = 0;
    puVar1[7] = uVar2;
    *puVar1 = 0;
    puVar1[1] = uVar2;
    puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar1[4] = 0;
    puVar1[5] = uVar2;
    puVar1[7] = 0;
    puVar1[8] = uVar2;
  }
  else {
    puVar1 = operator_new(0x24);
    uVar2 = *(undefined4 *)((int)param_1 + 4);
    uVar3 = *(undefined4 *)((int)param_1 + 8);
    uVar4 = *(undefined4 *)((int)param_1 + 0xc);
    *puVar1 = *(undefined4 *)param_1;
    puVar1[1] = uVar2;
    puVar1[2] = uVar3;
    puVar1[3] = uVar4;
    uVar2 = *(undefined4 *)((int)param_1 + 0x14);
    uVar3 = *(undefined4 *)((int)param_1 + 0x18);
    uVar4 = *(undefined4 *)((int)param_1 + 0x1c);
    puVar1[4] = *(undefined4 *)((int)param_1 + 0x10);
    puVar1[5] = uVar2;
    puVar1[6] = uVar3;
    puVar1[7] = uVar4;
    puVar1[8] = *(undefined4 *)((int)param_1 + 0x20);
  }
  return puVar1;
}
