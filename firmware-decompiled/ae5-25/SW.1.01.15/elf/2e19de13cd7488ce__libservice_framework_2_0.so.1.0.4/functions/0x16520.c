// 功能：实现 bindTo：初始化、分配或创建对象并建立所需关联；调用 service_framework::Discoverer::bindTo、FUN_0001631c、FUN_000170f4、std::__cxx11::string::string、FUN_000172e0，使用字符串 "[ServiceFramework]"，根据条件分支处理，读写参数对象字段。
// 名称：bindTo
// 地址：0x16520
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::Discoverer::bindTo(service_framework::SubServiceInfo&,
   service_framework::Protocol&, int, int) */

SubServiceInfo *
service_framework::Discoverer::bindTo
          (SubServiceInfo *param_1,Protocol *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined1 auStack_50 [24];
  int local_38;
  int *local_34;

  FUN_0001631c(auStack_50,"[ServiceFramework]","Discoverer","bindTo",0);
  uVar1 = FUN_000170f4();
  std::__cxx11::string::string((string *)&local_38,(string *)(param_3 + 0x30));
  pcVar2 = (code *)FUN_000172e0(uVar1,(string *)&local_38);
  std::__cxx11::string::_M_dispose();
  if (pcVar2 == (code *)0x0) {
    __android_log_print(6,"[ServiceFramework][Discoverer]",
                        "bind subservice fail,cann\'t find coupler,ipc[%s] subservice[%s] service[%s]"
                        ,*(undefined4 *)(param_3 + 0x30),*(undefined4 *)(param_3 + 0x18),
                        *(undefined4 *)param_3);
    *(undefined4 *)(param_1 + 4) = 0;
    puVar3 = operator_new(4);
    *(undefined4 **)param_1 = puVar3;
    *puVar3 = 1;
  }
  else {
    (*pcVar2)((string *)&local_38);
    (**(code **)(*local_34 + 4))
              (param_1,local_34,param_3,param_4,in_stack_00000000,in_stack_00000004);
    if (local_38 != 0) {
      FUN_000164e4((string *)&local_38);
    }
  }
  FUN_000163f4(auStack_50);
  return param_1;
}
