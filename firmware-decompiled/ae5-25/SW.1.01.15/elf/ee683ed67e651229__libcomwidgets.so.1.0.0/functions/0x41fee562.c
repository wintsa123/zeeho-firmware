// 功能：QtPrivate::QMetaTypeFunctionHelper<QSequentialIterableImpl,true>::Construct：源为空时把 0x38 字节目标清零，否则按 dword 复制全部 0x38 字节。
// 名称：Construct
// 地址：0x41fee562
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QtMetaTypePrivate::QSequentialIterableImpl,
   true>::Construct(void*, void const*) */

void * QtMetaTypePrivate::QMetaTypeFunctionHelper<QtMetaTypePrivate::QSequentialIterableImpl,true>::
       Construct(void *param_1,void *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (param_2 == (void *)0x0) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)((int)param_1 + 4) = 0;
    *(undefined4 *)((int)param_1 + 8) = 0;
    *(undefined4 *)((int)param_1 + 0xc) = 0;
    *(undefined4 *)((int)param_1 + 0x10) = 0;
    *(undefined4 *)((int)param_1 + 0x14) = 0;
    *(undefined4 *)((int)param_1 + 0x18) = 0;
    *(undefined4 *)((int)param_1 + 0x1c) = 0;
    *(undefined4 *)((int)param_1 + 0x20) = 0;
    *(undefined4 *)((int)param_1 + 0x24) = 0;
    *(undefined4 *)((int)param_1 + 0x28) = 0;
    *(undefined4 *)((int)param_1 + 0x2c) = 0;
    *(undefined4 *)((int)param_1 + 0x30) = 0;
    *(undefined4 *)((int)param_1 + 0x34) = 0;
  }
  else {
    uVar1 = *(undefined4 *)((int)param_2 + 4);
    uVar2 = *(undefined4 *)((int)param_2 + 8);
    uVar3 = *(undefined4 *)((int)param_2 + 0xc);
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    *(undefined4 *)((int)param_1 + 4) = uVar1;
    *(undefined4 *)((int)param_1 + 8) = uVar2;
    *(undefined4 *)((int)param_1 + 0xc) = uVar3;
    uVar1 = *(undefined4 *)((int)param_2 + 0x14);
    uVar2 = *(undefined4 *)((int)param_2 + 0x18);
    uVar3 = *(undefined4 *)((int)param_2 + 0x1c);
    *(undefined4 *)((int)param_1 + 0x10) = *(undefined4 *)((int)param_2 + 0x10);
    *(undefined4 *)((int)param_1 + 0x14) = uVar1;
    *(undefined4 *)((int)param_1 + 0x18) = uVar2;
    *(undefined4 *)((int)param_1 + 0x1c) = uVar3;
    uVar1 = *(undefined4 *)((int)param_2 + 0x24);
    uVar2 = *(undefined4 *)((int)param_2 + 0x28);
    uVar3 = *(undefined4 *)((int)param_2 + 0x2c);
    *(undefined4 *)((int)param_1 + 0x20) = *(undefined4 *)((int)param_2 + 0x20);
    *(undefined4 *)((int)param_1 + 0x24) = uVar1;
    *(undefined4 *)((int)param_1 + 0x28) = uVar2;
    *(undefined4 *)((int)param_1 + 0x2c) = uVar3;
    uVar1 = *(undefined4 *)((int)param_2 + 0x34);
    *(undefined4 *)((int)param_1 + 0x30) = *(undefined4 *)((int)param_2 + 0x30);
    *(undefined4 *)((int)param_1 + 0x34) = uVar1;
  }
  return param_1;
}
