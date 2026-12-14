// 功能：实现 allocBuf：初始化、分配或创建对象并建立所需关联；调用 resourcemanager::ResourceAction::allocBuf、operator_delete__、operator_new__，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：allocBuf
// 地址：0x21a6c
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::ResourceAction::allocBuf(unsigned int) */

void __thiscall resourcemanager::ResourceAction::allocBuf(ResourceAction *this,uint param_1)

{
  void *pvVar1;

  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x20));
    *(undefined4 *)(this + 0x1c) = 0;
    *(undefined4 *)(this + 0x20) = 0;
  }
  pvVar1 = operator_new__(param_1);
  *(uint *)(this + 0x1c) = param_1;
  *(void **)(this + 0x20) = pvVar1;
  return;
}
