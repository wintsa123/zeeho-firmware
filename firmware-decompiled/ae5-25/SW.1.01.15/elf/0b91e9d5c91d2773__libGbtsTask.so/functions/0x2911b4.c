// 功能：实现 CsrHexStrToUint8：处理相关业务逻辑；调用 __stack_chk_fail，操作全局量 LAB_002911ce、LAB_00291254，根据条件分支处理，包含循环遍历。
// 名称：CsrHexStrToUint8
// 地址：0x2911b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHexStrToUint8(byte *param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  int iVar7;

  iVar2 = __stack_chk_guard;
  *param_2 = '\0';
  uVar6 = (uint)*param_1;
  if (uVar6 == 0x30) {
    uVar6 = (uint)param_1[1];
    if (uVar6 - 0x61 < 0x1a) {
      iVar7 = uVar6 - 0x78;
    }
    else {
      iVar7 = uVar6 - 0x58;
    }
    if (iVar7 == 0) {
      uVar6 = (uint)param_1[2];
      param_1 = param_1 + 2;
      goto LAB_002911ce;
    }
  }
  else {
LAB_002911ce:
    if (9 < uVar6 - 0x30) {
      if (uVar6 - 0x61 < 0x1a) {
        if (0x66 < uVar6) {
LAB_00291254:
          uVar3 = 0;
          goto LAB_0029122c;
        }
      }
      else if (5 < uVar6 - 0x41) goto LAB_00291254;
    }
  }
  bVar1 = false;
  uVar6 = (uint)*param_1;
  cVar5 = (char)(uVar6 - 0x30);
  if ((uVar6 - 0x30 & 0xff) < 10) goto LAB_0029121c;
  while (0x19 < uVar6 - 0x61) {
    if (5 < uVar6 - 0x41) goto LAB_0029122a;
    cVar5 = (char)uVar6 + -0x37;
    cVar4 = *param_2 << 4;
    while( true ) {
      *param_2 = cVar5 + cVar4;
      if (bVar1) goto LAB_0029122a;
LAB_0029120e:
      bVar1 = true;
      uVar6 = (uint)param_1[1];
      cVar5 = (char)(uVar6 - 0x30);
      if (9 < (uVar6 - 0x30 & 0xff)) break;
LAB_0029121c:
      cVar4 = *param_2 << 4;
    }
  }
  if ((uVar6 < 0x67) && (*param_2 = (char)uVar6 + -0x57 + *param_2 * '\x10', !bVar1))
  goto LAB_0029120e;
LAB_0029122a:
  uVar3 = 1;
LAB_0029122c:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
