// 功能：实现 odm_allocate_memory：初始化、分配或创建对象并建立所需关联；调用 _rtw_zvmalloc，读写参数对象字段。
// 名称：odm_allocate_memory
// 地址：0xcd916
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_allocate_memory(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = _rtw_zvmalloc(param_3);
  *param_2 = uVar1;
  return;
}
