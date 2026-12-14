// 功能：实现 rtw_parse_wpa_ie：解析输入并执行相应处理流程；调用 _rtw_memcmp、rtw_get_wpa_cipher_suite、SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_parse_wpa_ie
// 地址：0x23f60
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_parse_wpa_ie(char *param_1,int param_2,undefined4 *param_3,uint *param_4,
                     undefined4 *param_5)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  ushort *puVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  undefined4 local_2c [2];

  local_2c[0] = 0x1f25000;
  if (param_2 < 1) {
    bVar10 = false;
  }
  else if (*param_1 == -0x23) {
    if ((uint)(byte)param_1[1] == (param_2 - 2U & 0xff)) {
      iVar1 = _rtw_memcmp(param_1 + 2,&RTW_WPA_OUI_TYPE,4);
      if (iVar1 == 1) {
        puVar2 = (ushort *)(param_1 + 8);
        iVar1 = param_2 + -8;
        if (iVar1 < 4) {
          if (0 < iVar1) {
            return false;
          }
        }
        else {
          uVar4 = rtw_get_wpa_cipher_suite();
          *param_3 = uVar4;
          puVar2 = (ushort *)(param_1 + 0xc);
          iVar1 = param_2 + -0xc;
        }
        if (iVar1 < 2) {
          bVar10 = iVar1 != 1;
        }
        else {
          uVar8 = (uint)*puVar2;
          if (uVar8 == 0) {
            bVar10 = false;
          }
          else if (iVar1 + -2 < (int)(uVar8 * 4)) {
            bVar10 = false;
          }
          else {
            uVar6 = 0;
            puVar7 = puVar2 + 1;
            do {
              uVar3 = rtw_get_wpa_cipher_suite(puVar7);
              *param_4 = *param_4 | uVar3;
              puVar7 = puVar7 + 2;
              uVar6 = uVar6 + 1;
            } while (uVar8 != uVar6);
            iVar5 = iVar1 + -2 + uVar8 * -4;
            bVar9 = param_5 != (undefined4 *)0x0;
            iVar1 = 0;
            if (bVar9) {
              iVar1 = iVar5 + -5;
            }
            bVar10 = true;
            if (((bVar9 && iVar5 != 5) && iVar1 < 0 == (bVar9 && SBORROW4(iVar5,5))) &&
               (iVar1 = _rtw_memcmp(puVar2 + 1 + (uVar8 - 1) * 2 + 3,local_2c), iVar1 == 1)) {
              *param_5 = 1;
              bVar10 = true;
            }
          }
        }
      }
      else {
        bVar10 = false;
      }
    }
    else {
      bVar10 = false;
    }
  }
  else {
    bVar10 = false;
  }
  return bVar10;
}
