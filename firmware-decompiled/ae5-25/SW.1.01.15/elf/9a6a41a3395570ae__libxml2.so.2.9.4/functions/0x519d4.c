// 功能：实现 xmlOutputBufferCreateFilenameDefault：初始化、分配或创建对象并建立所需关联；调用 __xmlOutputBufferCreateFilenameValue，根据条件分支处理，返回处理结果。
// 名称：xmlOutputBufferCreateFilenameDefault
// 地址：0x519d4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

code * xmlOutputBufferCreateFilenameDefault(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  code *pcVar3;

  piVar1 = (int *)__xmlOutputBufferCreateFilenameValue();
  pcVar3 = (code *)*piVar1;
  if (pcVar3 == (code *)0x0) {
    puVar2 = (undefined4 *)__xmlOutputBufferCreateFilenameValue();
    *puVar2 = param_1;
    return __xmlOutputBufferCreateFilename;
  }
  puVar2 = (undefined4 *)__xmlOutputBufferCreateFilenameValue();
  *puVar2 = param_1;
  return pcVar3;
}
