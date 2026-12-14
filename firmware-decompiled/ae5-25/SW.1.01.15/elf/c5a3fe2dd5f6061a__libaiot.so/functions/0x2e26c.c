// 功能：实现 mbedtls_oid_get_numeric_string：查询、读取或获取所需数据；调用 snprintf，使用字符串 "%d.%d"，根据条件分支处理，包含循环遍历。
// 名称：mbedtls_oid_get_numeric_string
// 地址：0x2e26c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_oid_get_numeric_string(char *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  uVar6 = param_2;
  iVar7 = param_3;
  if (*(int *)(param_3 + 4) == 0) {
    uVar1 = param_2;
    pcVar3 = param_1;
  }
  else {
    pcVar3 = (char *)((uint)**(byte **)(param_3 + 8) % 0x28);
    uVar1 = snprintf(param_1,param_2,"%d.%d",**(byte **)(param_3 + 8) / 0x28,pcVar3,param_2,param_3)
    ;
    if (((int)uVar1 < 0) || (param_2 <= uVar1)) {
      return -0xb;
    }
    param_1 = param_1 + uVar1;
    uVar1 = param_2 - uVar1;
  }
  uVar4 = 0;
  uVar5 = 1;
  do {
    if (*(uint *)(param_3 + 4) <= uVar5) {
      return param_2 - uVar1;
    }
    if ((uVar4 & 0xfe000000) != 0) {
      return -0xb;
    }
    uVar2 = (uint)*(byte *)(*(int *)(param_3 + 8) + uVar5);
    uVar4 = (uVar2 & 0x7f) + uVar4 * 0x80;
    if (-1 < (int)(uVar2 << 0x18)) {
      uVar4 = snprintf(param_1,uVar1,".%d",uVar4,pcVar3,uVar6,iVar7);
      if ((int)uVar4 < 0) {
        return -0xb;
      }
      if (uVar1 <= uVar4) {
        return -0xb;
      }
      uVar1 = uVar1 - uVar4;
      param_1 = param_1 + uVar4;
      uVar4 = 0;
    }
    uVar5 = uVar5 + 1;
  } while( true );
}
