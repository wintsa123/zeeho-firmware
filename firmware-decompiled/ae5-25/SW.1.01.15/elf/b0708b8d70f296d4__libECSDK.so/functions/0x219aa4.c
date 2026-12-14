// 功能：实现 cms_get0_enveloped：查询、读取或获取所需数据；调用 OBJ_obj2nid、ERR_put_error，使用字符串 "cms_env.c"，根据条件分支处理，返回处理结果。
// 名称：cms_get0_enveloped
// 地址：0x219aa4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 cms_get0_enveloped(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = OBJ_obj2nid((ASN1_OBJECT *)*param_1);
  if (iVar1 == 0x17) {
    uVar2 = param_1[1];
  }
  else {
    ERR_put_error(0x2e,0x83,0x6b,"cms_env.c",0x4f);
    uVar2 = 0;
  }
  return uVar2;
}
