// 功能：实现 yp_maplist：处理相关业务逻辑；调用 FUN_00013d40，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：yp_maplist
// 地址：0x14008
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

int yp_maplist(char *param_1,undefined4 *param_2)

{
  int iVar1;
  char *local_14;
  undefined8 local_10;

  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    iVar1 = 1;
  }
  else {
    local_10 = 0;
    local_14 = param_1;
    iVar1 = FUN_00013d40(param_1,0xb,0x12f75,&local_14,0x1315d,&local_10);
    if (iVar1 == 0) {
      *param_2 = local_10._4_4_;
      return 0;
    }
  }
  return iVar1;
}
