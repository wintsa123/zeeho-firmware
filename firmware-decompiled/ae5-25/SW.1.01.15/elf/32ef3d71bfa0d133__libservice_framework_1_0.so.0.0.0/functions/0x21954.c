// 功能：实现 bindTo：初始化、分配或创建对象并建立所需关联；调用 accessory::ServiceDiscoverer::bindTo、__android_log_print，使用字符串 "%s service name : %s"，并访问全局量 DAT_00025c00，根据条件分支处理。
// 名称：bindTo
// 地址：0x21954
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceDiscoverer::bindTo(android::sp<accessory::ServiceInfo>&) */

sp * accessory::ServiceDiscoverer::bindTo(sp *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 *in_r2;
  undefined4 *puVar2;

  uVar1 = (**(code **)(*(int *)*in_r2 + 8))();
  __android_log_print(4,0,"%s service name : %s ","bindTo",uVar1);
  puVar2 = *(undefined4 **)(in_r1 + 4);
  if (puVar2 == (undefined4 *)0x0) {
    __android_log_print(6,0,&DAT_00025c00,"bindTo",uVar1);
    *(undefined4 *)param_1 = 0;
  }
  else {
    (**(code **)*puVar2)(param_1,puVar2);
  }
  return param_1;
}
