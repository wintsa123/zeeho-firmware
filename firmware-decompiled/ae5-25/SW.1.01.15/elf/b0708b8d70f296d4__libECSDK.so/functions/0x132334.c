// 功能：实现 encodeURL：转换、编码或序列化数据；调用 CarbitECSDK::NetworkLicense::encodeURL、isalnum、sprintf、strlen、std::__throw_length_error，使用字符串 "%%%02X"，并访问全局量 LAB_001323c0，根据条件分支处理。
// 名称：encodeURL
// 地址：0x132334
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::NetworkLicense::encodeURL(char*, int) */

void CarbitECSDK::NetworkLicense::encodeURL(char *param_1,int param_2)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  size_t sVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  char acStack_50 [16];
  uint *local_40;
  uint local_3c;
  uint local_38 [5];

  local_3c = 0;
  local_38[0] = local_38[0] & 0xffffff00;
  if (param_2 < 1) {
    *param_1 = '\0';
    return;
  }
  pbVar7 = (byte *)(param_1 + -1);
  pbVar9 = pbVar7 + param_2;
  local_40 = local_38;
  do {
    while( true ) {
      pbVar7 = pbVar7 + 1;
      bVar1 = *pbVar7;
      iVar4 = isalnum((uint)bVar1);
      uVar3 = local_3c;
      if (iVar4 != 0) break;
      sprintf(acStack_50,"%%%02X",(uint)bVar1);
      sVar5 = strlen(acStack_50);
      if (0x7fffffff - local_3c < sVar5) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((string *)&local_40,acStack_50,sVar5);
      if (pbVar7 == pbVar9) goto LAB_001323c0;
    }
    uVar8 = local_3c + 1;
    if (local_40 == local_38) {
      uVar6 = 0xf;
    }
    else {
      uVar6 = local_38[0];
    }
    if (uVar6 < uVar8) {
      std::__cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
    }
    *(byte *)((int)local_40 + uVar3) = bVar1;
    *(undefined1 *)((int)local_40 + uVar8) = 0;
    local_3c = uVar8;
  } while (pbVar7 != pbVar9);
LAB_001323c0:
  puVar2 = local_40;
  strcpy(param_1,(char *)local_40);
  if (puVar2 != local_38) {
    operator_delete(puVar2);
  }
  return;
}
