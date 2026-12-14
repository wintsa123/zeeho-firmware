// 功能：实现 direct_file_get_info：查询、读取或获取所需数据；调用 __fxstat、__errno_location、errno2result，根据条件分支处理，读写参数对象字段。
// 名称：direct_file_get_info
// 地址：0x1f920
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_file_get_info(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  stat sStack_60;

  iVar1 = __fxstat(3,*param_1,&sStack_60);
  if (iVar1 == 0) {
    *param_2 = 1;
    param_2[1] = sStack_60.st_size;
    return;
  }
  piVar2 = __errno_location();
  errno2result(*piVar2);
  return;
}
