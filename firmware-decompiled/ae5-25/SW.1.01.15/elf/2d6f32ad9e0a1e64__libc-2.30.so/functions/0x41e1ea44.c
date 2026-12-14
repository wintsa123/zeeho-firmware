// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __nss_database_lookup2、__nss_lookup，使用字符串 "networks"，并访问全局量 DAT_41e63fcc，根据条件分支处理。
// 名称：FUN_41e1ea44
// 地址：0x41e1ea44
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e1ea44(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if ((DAT_41e63fcc == 0) &&
     (iVar2 = __nss_database_lookup2("networks",0,"dns [!UNAVAIL=return] files",&DAT_41e63fcc),
     iVar2 < 0)) {
    return 0xffffffff;
  }
  *param_1 = DAT_41e63fcc;
  uVar1 = __nss_lookup(param_1,param_2,param_3,param_4);
  return uVar1;
}
