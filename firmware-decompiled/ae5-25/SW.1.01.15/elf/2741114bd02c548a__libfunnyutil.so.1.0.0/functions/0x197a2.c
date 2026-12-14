// 功能：实现 Construct：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：Construct
// 地址：0x197a2
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QFunnyPlayerSession::VideoAttribute,
   true>::Construct(void*, void const*) */

void * QtMetaTypePrivate::QMetaTypeFunctionHelper<QFunnyPlayerSession::VideoAttribute,true>::
       Construct(void *param_1,void *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (param_2 == (void *)0x0) {
    *(undefined4 *)((int)param_1 + 4) = 0xffffffff;
    *(undefined4 *)((int)param_1 + 8) = 0xffffffff;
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
  }
  return param_1;
}
