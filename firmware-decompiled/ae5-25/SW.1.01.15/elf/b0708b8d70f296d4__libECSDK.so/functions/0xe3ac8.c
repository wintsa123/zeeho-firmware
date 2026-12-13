// 功能：通过过程链接表转发对 OBJ_add_object 的调用。
// 名称：OBJ_add_object
// 地址：0xe3ac8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int OBJ_add_object(ASN1_OBJECT *obj)

{
  int iVar1;

  iVar1 = OBJ_add_object(obj);
  return iVar1;
}
