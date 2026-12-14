// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strcmp、strlen、__ctype_toupper_loc、EVP_PKEY_CTX_get_data、OBJ_txt2nid，使用字符串 "paramset"，并访问全局量 LAB_0001ed28，按多分支选择处理路径。
// 名称：FUN_0001ec9c
// 地址：0x1ec9c
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ec9c(EVP_PKEY_CTX *param_1,char *param_2,byte *param_3,undefined4 param_4)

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
  if (param_3 != (byte *)0x0) {
    sVar2 = strlen((char *)param_3);
    if (sVar2 == 1) {
      pp_Var4 = __ctype_toupper_loc();
      switch((*pp_Var4)[*param_3]) {
      case 0x41:
        iVar1 = 0x340;
        break;
      case 0x42:
        iVar1 = 0x341;
        break;
      case 0x43:
        iVar1 = 0x342;
        break;
      case 0x44:
        iVar1 = 0x343;
        break;
      default:
        goto switchD_0001eda0_default;
      }
LAB_0001ed28:
      piVar3 = EVP_PKEY_CTX_get_data(param_1);
      *piVar3 = iVar1;
      return 1;
    }
    if (sVar2 == 2) {
      pp_Var4 = __ctype_toupper_loc();
      if ((*pp_Var4)[*param_3] == 0x58) {
        iVar1 = (*pp_Var4)[param_3[1]];
        if (iVar1 == 0x42) {
          iVar1 = 0x345;
        }
        else if (iVar1 == 0x43) {
          iVar1 = 0x346;
        }
        else {
          if (iVar1 != 0x41) {
            return 0;
          }
          iVar1 = 0x344;
        }
        goto LAB_0001ed28;
      }
    }
    iVar1 = OBJ_txt2nid((char *)param_3);
    if (iVar1 != 0) {
      puVar6 = R3410_paramset;
      iVar5 = R3410_paramset._0_4_;
      while (iVar5 != 0) {
        if (iVar1 == iVar5) goto LAB_0001ed28;
        piVar3 = (int *)(puVar6 + 0x10);
        puVar6 = puVar6 + 0x10;
        iVar5 = *piVar3;
      }
      ERR_GOST_error(0x7f,0x70,"gost_pmeth.c",0xb3,param_4);
    }
  }
switchD_0001eda0_default:
  return 0;
}
