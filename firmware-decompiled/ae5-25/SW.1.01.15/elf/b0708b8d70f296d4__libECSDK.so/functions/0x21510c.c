// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sk_new_null、ERR_put_error、sk_num、sk_value、OBJ_txt2obj，使用字符串 "v3_extku.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0021510c
// 地址：0x21510c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

_STACK * FUN_0021510c(undefined4 param_1,undefined4 param_2,_STACK *param_3)

{
  _STACK *st;
  int iVar1;
  undefined4 *puVar2;
  ASN1_OBJECT *data;
  int iVar3;

  st = sk_new_null();
  iVar3 = 0;
  if (st == (_STACK *)0x0) {
    ERR_put_error(0x22,0x67,0x41,"v3_extku.c",0x81);
  }
  else {
    while( true ) {
      iVar1 = sk_num(param_3);
      if (iVar1 <= iVar3) break;
      puVar2 = sk_value(param_3,iVar3);
      if ((char *)puVar2[2] == (char *)0x0) {
        data = OBJ_txt2obj((char *)puVar2[1],0);
      }
      else {
        data = OBJ_txt2obj((char *)puVar2[2],0);
      }
      if (data == (ASN1_OBJECT *)0x0) {
        sk_pop_free(st,ASN1_OBJECT_free);
        ERR_put_error(0x22,0x67,0x6e,"v3_extku.c",0x8e);
        ERR_add_error_data(6,"section:",*puVar2,",name:",puVar2[1],",value:",puVar2[2]);
        return (_STACK *)0x0;
      }
      sk_push(st,data);
      iVar3 = iVar3 + 1;
    }
  }
  return st;
}
