// 功能：实现 add：设置、写入或发送数据；调用 speasyconnect::atomic::add、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：add
// 地址：0x146da
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

/* speasyconnect::atomic::add(int volatile*, int, int volatile*, int) */

void __thiscall
speasyconnect::atomic::add(atomic *this,int *param_1,int param_2,int *param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  do {
    ExclusiveAccess(param_1);
    iVar3 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar3 + param_2;
  do {
    ExclusiveAccess(param_3);
    iVar2 = *param_3;
    bVar1 = (bool)hasExclusiveAccess(param_3);
  } while (!bVar1);
  *param_3 = iVar2 + param_4;
  *(int *)this = iVar3;
  *(int *)(this + 4) = iVar2;
  return;
}
