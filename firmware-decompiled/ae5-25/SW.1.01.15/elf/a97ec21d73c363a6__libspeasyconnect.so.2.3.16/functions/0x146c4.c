// 功能：实现 add：设置、写入或发送数据；调用 speasyconnect::atomic::add、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：add
// 地址：0x146c4
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

/* speasyconnect::atomic::add(int volatile*, int) */

void speasyconnect::atomic::add(int *param_1,int param_2)

{
  bool bVar1;

  do {
    ExclusiveAccess(param_1);
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = *param_1 + param_2;
  return;
}
