// 功能：功能未能确认；函数体调用了 FUN_00017f90。
// 名称：nis_ismember
// 地址：0x181e8
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

bool_t nis_ismember(const_nis_name __principal,const_nis_name __group)

{
  int iVar1;

  if ((__group == (const_nis_name)0x0) || (*__group == '\0' || __principal == (const_nis_name)0x0))
  {
    return 0;
  }
  iVar1 = FUN_00017f90();
  return (uint)(iVar1 == 1);
}
