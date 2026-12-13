// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0032c392
// 地址：0x32c392
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0032c392(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int unaff_r6;
  uint uStack00000004;
  uint uStack00000008;
  undefined1 uStack00000024;
  undefined1 uStack00000025;
  undefined1 uStack00000026;
  undefined1 uStack00000027;

  uStack00000008 = 0x9b30c3a1;
  uStack00000004 = param_2;
  FUN_00328010(**(undefined4 **)(unaff_r6 + param_1),0x9926c3ab);
  iVar1 = FUN_00327ce0();
  if (iVar1 == 0xae) {
    puVar2 = *(undefined1 **)(unaff_r6 + 0x6640000);
    *puVar2 = 0;
    puVar2[1] = 0xd;
    puVar2[2] = uStack00000027;
    puVar2[3] = uStack00000026;
    puVar2[4] = uStack00000025;
    puVar2[5] = uStack00000024;
    goto LAB_0032c578;
  }
  iVar1 = FUN_00327cdc();
  if (iVar1 == 0xaa) {
    puVar2 = *(undefined1 **)(unaff_r6 + 0x67c81f0);
    *puVar2 = 0;
    puVar2[1] = 0xd;
    puVar2[2] = uStack00000027;
    puVar2[3] = uStack00000026;
    puVar2[4] = uStack00000025;
    puVar2[5] = uStack00000024;
    goto LAB_0032c578;
  }
  iVar1 = FUN_00327ce0();
  if (iVar1 == 0xb2) {
    puVar2 = *(undefined1 **)(unaff_r6 + 0x6640000);
    *puVar2 = 0;
    puVar2[1] = 0xd;
    puVar2[2] = uStack00000027;
    puVar2[3] = uStack00000026;
    puVar2[4] = uStack00000025;
    puVar2[5] = uStack00000024;
    goto LAB_0032c578;
  }
  iVar1 = FUN_00327eec();
  if (iVar1 < 0x8208) {
    if (iVar1 < 0x8201) {
      if (iVar1 < 0x800b) {
        if (iVar1 < 0x8009) {
          if (iVar1 < 0x8000) goto LAB_0032c524;
          if (iVar1 < 0x8003) {
LAB_0032c4f4:
            iVar1 = 1;
          }
          else {
            if (iVar1 < 0x8007) goto LAB_0032c524;
LAB_0032c4f8:
            iVar1 = 2;
          }
        }
        else {
          iVar1 = 4;
        }
      }
      else if (iVar1 == 0x800e) {
        iVar1 = 2;
      }
      else if (iVar1 < 0x800f) {
        if (iVar1 == 0x800c) goto LAB_0032c4f4;
        if (iVar1 != 0x800d) goto LAB_0032c524;
        iVar1 = 2;
      }
      else if (iVar1 == 0x80f1) {
        iVar1 = 7;
      }
      else {
        if (iVar1 != 0x8102) {
          if (iVar1 == 0x800f) goto LAB_0032c4f8;
          goto LAB_0032c524;
        }
        iVar1 = 8;
      }
    }
    else {
      iVar1 = 3;
    }
  }
  else if (iVar1 < 0x8416) {
    if (iVar1 < 0x8414) {
      if (0x8300 < iVar1) {
        if (iVar1 < 0x8304) {
          iVar1 = 6;
          goto LAB_0032c52a;
        }
        if (iVar1 - 0x8410U < 3) goto LAB_0032c508;
      }
LAB_0032c524:
      iVar1 = 0;
    }
    else {
      iVar1 = 5;
    }
  }
  else if (iVar1 == 0x8601) {
    iVar1 = 9;
  }
  else if (iVar1 < 0x8602) {
    if (iVar1 != 0x8416) {
      if (iVar1 == 0x8501) goto LAB_0032c4f4;
      goto LAB_0032c524;
    }
LAB_0032c508:
    iVar1 = 5;
  }
  else {
    if (1 < iVar1 - 0x8701U) goto LAB_0032c524;
    iVar1 = 10;
  }
LAB_0032c52a:
  if (iVar1 == 5) {
    puVar2 = *(undefined1 **)(unaff_r6 + 0x67c81f0);
    *puVar2 = 2;
    puVar2[1] = 0xd;
    puVar2[2] = uStack00000027;
    puVar2[3] = uStack00000026;
    puVar2[4] = uStack00000025;
    puVar2[5] = uStack00000024;
  }
  else {
    puVar2 = *(undefined1 **)(unaff_r6 + 0x6640000);
    *puVar2 = 2;
    puVar2[1] = 0xd;
    puVar2[2] = uStack00000027;
    puVar2[3] = uStack00000026;
    puVar2[4] = uStack00000025;
    puVar2[5] = uStack00000024;
  }
LAB_0032c578:
  iVar1 = FUN_00327b48();
  if (0 < iVar1) {
    puVar2 = *(undefined1 **)(unaff_r6 + 0x6640000);
    uStack00000004 = (uint)(byte)puVar2[3];
    uStack00000008 = (uint)(byte)puVar2[4];
    FUN_00328010(**(undefined4 **)(unaff_r6 + 0x6640000),0xb56ac5c3,*puVar2,puVar2[1]);
  }
  return;
}
