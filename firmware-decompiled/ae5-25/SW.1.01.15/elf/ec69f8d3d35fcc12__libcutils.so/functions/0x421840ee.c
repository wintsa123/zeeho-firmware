// 功能：实现 str_parms_get_int：查询、读取或获取所需数据；调用 hashmapGet、strtol，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：str_parms_get_int
// 地址：0x421840ee
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

undefined4 str_parms_get_int(undefined4 *param_1,char *param_2,long *param_3)

{
  char *__nptr;
  long lVar1;
  undefined4 uVar2;
  char *local_14;
  long *plStack_10;

  local_14 = param_2;
  plStack_10 = param_3;
  __nptr = (char *)hashmapGet(*param_1);
  if (__nptr == (char *)0x0) {
    uVar2 = 0xfffffffe;
  }
  else {
    lVar1 = strtol(__nptr,&local_14,0);
    *param_3 = lVar1;
    if (*__nptr == '\0') {
      uVar2 = 0xffffffea;
    }
    else if (*local_14 == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffea;
    }
  }
  return uVar2;
}
