// 功能：实现 xmlRegisterHTTPPostCallbacks：初始化、分配或创建对象并建立所需关联；调用 xmlRegisterDefaultOutputCallbacks、xmlRegisterOutputCallbacks，操作全局量 DAT_000d6f14、LAB_00048fe4_1，根据条件分支处理。
// 名称：xmlRegisterHTTPPostCallbacks
// 地址：0x482d8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlRegisterHTTPPostCallbacks(void)

{
  if (DAT_000d6f14 == 0) {
    xmlRegisterDefaultOutputCallbacks();
  }
  xmlRegisterOutputCallbacks(0x4797d,&LAB_00048fe4_1,0x48c17,&LAB_000490f4_1);
  return;
}
