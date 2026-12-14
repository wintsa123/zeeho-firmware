// 功能：实现 EC_POINT_add：设置、写入或发送数据；调用 ERR_put_error，使用字符串 "ec_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：EC_POINT_add
// 地址：0x1fe9d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_POINT_add(EC_GROUP *group,EC_POINT *r,EC_POINT *a,EC_POINT *b,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = *(int *)group;
  if (*(code **)(iVar1 + 0x58) == (code *)0x0) {
    ERR_put_error(0x10,0x70,0x42,"ec_lib.c",0x411);
    return 0;
  }
  if (((iVar1 == *(int *)r) && (iVar1 == *(int *)a)) && (iVar1 == *(int *)b)) {
                    /* WARNING: Could not recover jumptable at 0x001fea16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (**(code **)(iVar1 + 0x58))();
    return iVar1;
  }
  ERR_put_error(0x10,0x70,0x65,"ec_lib.c",0x416);
  return 0;
}
