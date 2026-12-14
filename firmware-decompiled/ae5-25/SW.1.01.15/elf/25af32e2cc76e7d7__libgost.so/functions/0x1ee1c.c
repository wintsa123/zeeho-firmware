// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strcmp、strlen、__ctype_toupper_loc、OBJ_txt2nid、ERR_GOST_error，使用字符串 "paramset"，并访问全局量 LAB_0001eea8，按多分支选择处理路径。
// 名称：FUN_0001ee1c
// 地址：0x1ee1c
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ee1c(EVP_PKEY_CTX *param_1,char *param_2,byte *param_3,undefined4 param_4)

{
  int iVar1;
  size_t sVar2;
  int *piVar3;
  __int32_t **pp_Var4;
  int iVar5;
  undefined1 *puVar6;

  iVar1 = strcmp(param_2,"paramset");
  if (iVar1 != 0) {
    return 0xfffffffe;
  }
  if (param_3 == (byte *)0x0) {
    return 0;
  }
  sVar2 = strlen((char *)param_3);
  if (sVar2 != 1) {
    if (sVar2 == 2) {
      pp_Var4 = __ctype_toupper_loc();
      if ((*pp_Var4)[*param_3] == 0x58) {
        iVar1 = (*pp_Var4)[param_3[1]];
        if (iVar1 == 0x41) {
          iVar1 = 0x34b;
        }
        else {
          if (iVar1 != 0x42) {
            return 0;
          }
          iVar1 = 0x34c;
        }
        goto LAB_0001eea8;
      }
    }
    iVar1 = OBJ_txt2nid((char *)param_3);
    if (iVar1 == 0) {
      return 0;
    }
    puVar6 = R3410_2001_paramset;
    iVar5 = R3410_2001_paramset._0_4_;
    while( true ) {
      if (iVar5 == 0) {
        ERR_GOST_error(0x7e,0x70,"gost_pmeth.c",0xf0,param_4);
        return 0;
      }
      if (iVar1 == iVar5) break;
      iVar5 = *(int *)(puVar6 + 0x1c);
      puVar6 = puVar6 + 0x1c;
    }
    goto LAB_0001eea8;
  }
  pp_Var4 = __ctype_toupper_loc();
  switch((*pp_Var4)[*param_3]) {
  case 0x30:
    iVar1 = 0x347;
    goto LAB_0001eea8;
  case 0x31:
    break;
  case 0x32:
    break;
  case 0x33:
    break;
  case 0x34:
    break;
  case 0x35:
    break;
  case 0x36:
    break;
  case 0x37:
    break;
  case 0x38:
    break;
  case 0x39:
    break;
  case 0x3a:
    break;
  case 0x3b:
    break;
  case 0x3c:
    break;
  case 0x3d:
    break;
  case 0x3e:
    break;
  case 0x3f:
    break;
  case 0x40:
    break;
  case 0x41:
    iVar1 = 0x348;
    goto LAB_0001eea8;
  case 0x42:
    iVar1 = 0x349;
    goto LAB_0001eea8;
  case 0x43:
    iVar1 = 0x34a;
LAB_0001eea8:
    piVar3 = EVP_PKEY_CTX_get_data(param_1);
    *piVar3 = iVar1;
    return 1;
  }
  return 0;
}
