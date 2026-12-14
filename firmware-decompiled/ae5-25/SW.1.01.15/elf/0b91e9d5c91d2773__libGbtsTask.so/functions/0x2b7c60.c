// 功能：实现 CsrArgSearchValidate：检查条件或比较数据并返回判断结果；调用 strncmp、__stack_chk_fail，使用字符串 "--"，并访问全局量 DAT_00485c30，根据条件分支处理。
// 名称：CsrArgSearchValidate
// 地址：0x2b7c60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrArgSearchValidate(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  bool bVar7;

  iVar2 = __stack_chk_guard;
  uVar1 = DAT_00485c30;
  if (1 < DAT_00485c30) {
    uVar5 = 1;
    bVar7 = false;
    puVar6 = DAT_00485c34;
    do {
      while( true ) {
        puVar6 = puVar6 + 1;
        iVar3 = strncmp("--",(char *)*puVar6,2);
        if (iVar3 != 0) break;
        uVar5 = uVar5 + 1;
        bVar7 = true;
        if (uVar5 == uVar1) goto LAB_002b7cb0;
      }
      if (!bVar7) {
        uVar4 = 0;
        goto LAB_002b7cb2;
      }
      uVar5 = uVar5 + 1;
      bVar7 = false;
    } while (uVar5 != uVar1);
  }
LAB_002b7cb0:
  uVar4 = 1;
LAB_002b7cb2:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
