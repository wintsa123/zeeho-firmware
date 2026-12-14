// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xdr_uint32_t、xdr_string、xdr_u_int、xdr_enum、FUN_00017570，操作全局量 DAT_0001741d、LAB_00017704，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000175e4
// 地址：0x175e4
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

bool_t FUN_000175e4(XDR *param_1,uint32_t *param_2)

{
  bool_t bVar1;
  xdrproc_t __elproc;
  char **__cpp;
  u_int __elsize;

  bVar1 = xdr_uint32_t(param_1,param_2);
  if (((((bVar1 != 0) && (bVar1 = xdr_uint32_t(param_1,param_2 + 1), bVar1 != 0)) &&
       (bVar1 = xdr_string(param_1,(char **)(param_2 + 2),0xffffffff), bVar1 != 0)) &&
      (((bVar1 = xdr_string(param_1,(char **)(param_2 + 3),0xffffffff), bVar1 != 0 &&
        (bVar1 = xdr_string(param_1,(char **)(param_2 + 4),0xffffffff), bVar1 != 0)) &&
       ((bVar1 = xdr_string(param_1,(char **)(param_2 + 5),0xffffffff), bVar1 != 0 &&
        ((bVar1 = xdr_u_int(param_1,param_2 + 6), bVar1 != 0 &&
         (bVar1 = xdr_uint32_t(param_1,param_2 + 7), bVar1 != 0)))))))) &&
     (bVar1 = xdr_enum(param_1,(enum_t *)(param_2 + 8)), bVar1 != 0)) {
    switch(param_2[8]) {
    case 2:
      bVar1 = FUN_00017570(param_1,param_2 + 9);
      return bVar1;
    case 3:
      bVar1 = xdr_u_int(param_1,param_2 + 9);
      if (bVar1 != 0) {
        __elsize = 4;
        __elproc = (xdrproc_t)&DAT_0001741d;
LAB_00017704:
        bVar1 = xdr_array(param_1,(caddr_t *)(param_2 + 0xb),param_2 + 10,0xffffffff,__elsize,
                          __elproc);
        return bVar1;
      }
      break;
    case 4:
      bVar1 = xdr_string(param_1,(char **)(param_2 + 9),0x40);
      if ((((bVar1 != 0) && (bVar1 = xdr_int(param_1,(int *)(param_2 + 10)), bVar1 != 0)) &&
          (bVar1 = xdr_u_char(param_1,(u_char *)(param_2 + 0xb)), bVar1 != 0)) &&
         (bVar1 = xdr_array(param_1,(caddr_t *)(param_2 + 0xd),param_2 + 0xc,0xffffffff,0xc,
                            (xdrproc_t)&DAT_00017459), bVar1 != 0)) {
        __cpp = (char **)(param_2 + 0xe);
LAB_00017774:
        bVar1 = xdr_string(param_1,__cpp,0xffffffff);
        return bVar1;
      }
      break;
    case 5:
      bVar1 = xdr_string(param_1,(char **)(param_2 + 9),0xffffffff);
      if (bVar1 != 0) {
        __elsize = 0xc;
        __elproc = FUN_00017514 + 1;
        goto LAB_00017704;
      }
      break;
    case 6:
      bVar1 = xdr_enum(param_1,(enum_t *)(param_2 + 9));
      if ((bVar1 != 0) &&
         (bVar1 = xdr_array(param_1,(caddr_t *)(param_2 + 0xb),param_2 + 10,0xffffffff,0xc,
                            (xdrproc_t)&DAT_00017539), bVar1 != 0)) {
        __cpp = (char **)(param_2 + 0xc);
        goto LAB_00017774;
      }
      break;
    case 7:
      bVar1 = xdr_bytes(param_1,(char **)(param_2 + 10),param_2 + 9,0xffffffff);
      return bVar1;
    default:
      return 1;
    }
  }
  return 0;
}
