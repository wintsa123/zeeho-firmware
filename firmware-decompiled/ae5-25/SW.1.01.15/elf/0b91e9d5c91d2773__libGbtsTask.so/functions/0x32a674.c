// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0032a674
// 地址：0x32a674
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0032a674(int param_1)

{
  int iVar1;
  int unaff_r4;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined4 uStack00000004;

  if (!in_ZR && in_NG == in_OV) {
    iVar1 = 3;
    goto LAB_0032a75e;
  }
  if (param_1 < 0x800b) {
    if (0x8008 < param_1) {
      iVar1 = 4;
      goto LAB_0032a75e;
    }
    if (0x7fff < param_1) {
      if (0x8002 < param_1) {
        if (param_1 < 0x8007) {
          FUN_0032a758();
          return;
        }
LAB_0032a72c:
        iVar1 = 2;
        goto LAB_0032a75e;
      }
LAB_0032a728:
      iVar1 = 1;
      goto LAB_0032a75e;
    }
  }
  else {
    if (param_1 == 0x800e) {
      iVar1 = 2;
      goto LAB_0032a75e;
    }
    if (param_1 < 0x800f) {
      if (param_1 == 0x800c) goto LAB_0032a728;
      if (param_1 == 0x800d) {
        iVar1 = 2;
        goto LAB_0032a75e;
      }
    }
    else {
      if (param_1 == 0x80f1) {
        iVar1 = 7;
        goto LAB_0032a75e;
      }
      if (param_1 == 0x8102) {
        iVar1 = 8;
        goto LAB_0032a75e;
      }
      if (param_1 == 0x800f) goto LAB_0032a72c;
    }
  }
  iVar1 = 0;
LAB_0032a75e:
  if ((iVar1 == 4) &&
     ((iVar1 = FUN_00327cdc(), iVar1 == 0xb2 || (iVar1 = FUN_00327cdc(), iVar1 == 0xb8)))) {
    _DAT_8230a78d = 0x39d0;
  }
  else {
    iVar1 = FUN_00327eec();
    if (iVar1 == 0x8501) {
      _DAT_8218a7a5 = 0x4b0;
    }
  }
  iVar1 = FUN_00327b60();
  if (_DAT_81faa7af < iVar1 - _DAT_81faa7b3) {
    _DAT_0696a7c7 = FUN_00327b60();
    iVar1 = FUN_00327eec();
    if (iVar1 == 0x8206) {
      iVar1 = FUN_00327cdc();
      if (((((iVar1 == 0xb7) || (iVar1 = FUN_00327cdc(), iVar1 == 0xb6)) ||
           (iVar1 = FUN_00327cdc(), iVar1 == 0xb5)) ||
          ((iVar1 = FUN_00327cdc(), iVar1 == 0xb4 || (iVar1 = FUN_00327cdc(), iVar1 == 0xb1)))) ||
         ((iVar1 = FUN_00327cdc(), iVar1 == 0xa0 ||
          ((iVar1 = FUN_00327cdc(), iVar1 == 0xb8 || (iVar1 = FUN_00327cdc(), iVar1 == 0xb9)))))) {
        iVar1 = FUN_003281d4(0xfd4f);
        if (iVar1 != 0xfd5f) {
          FUN_003280d8(4);
          do {
            iVar1 = FUN_00327b44();
            if (0 < iVar1) {
              FUN_00328010(**(undefined4 **)(unaff_r4 + 0x6640011),0x7f54a831,0xb6a4a828);
            }
            FUN_00328138(10);
          } while( true );
        }
      }
      else {
        iVar1 = FUN_0032849c(0xfabb);
        if (iVar1 != 0xdcde) {
          FUN_003280dc(4);
          iVar1 = FUN_00327b48();
          if (0 < iVar1) {
                    /* WARNING: Subroutine does not return */
            FUN_0032800c(**(undefined4 **)(unaff_r4 + -0x498e0000),0xb62ea86b,0x7f3ea867);
          }
          FUN_00327bd4();
        }
      }
    }
    else {
      iVar1 = FUN_00327ef0();
      if (iVar1 == 0x8007) {
        iVar1 = FUN_00327f68();
        if (iVar1 != 1) {
          FUN_003280dc(4);
          iVar1 = FUN_00327b48();
          if (0 < iVar1) {
                    /* WARNING: Subroutine does not return */
            FUN_0032800c(**(undefined4 **)(unaff_r4 + -0x498e0000),0xb59ca8a7,0x7f2aa8a3);
          }
          FUN_00327bd4();
        }
      }
      else {
        iVar1 = FUN_00327ef0();
        if (iVar1 == 0x8207) {
          uStack00000004 = 0;
          iVar1 = FUN_00327c80();
          if (iVar1 != 0xdacc) {
            iVar1 = FUN_00327ce0();
            if (((((iVar1 == 0xb7) || (iVar1 = FUN_00327ce0(), iVar1 == 0xb6)) ||
                 ((iVar1 = FUN_00327ce0(), iVar1 == 0xb5 ||
                  ((iVar1 = FUN_00327ce0(), iVar1 == 0xb4 || (iVar1 = FUN_00327ce0(), iVar1 == 0xb1)
                   ))))) || (iVar1 = FUN_00327ce0(), iVar1 == 0xa0)) ||
               ((iVar1 = FUN_00327ce0(), iVar1 == 0xb8 || (iVar1 = FUN_00327ce0(), iVar1 == 0xb9))))
            {
              iVar1 = FUN_003281d8(0xfd4f);
              if (iVar1 != 0xfd5f) {
                FUN_003280d8(4);
                do {
                  iVar1 = FUN_00327b44();
                  if (0 < iVar1) {
                    FUN_00328010(**(undefined4 **)(unaff_r4 + 0x6640011),0x7e4ca939,0xb59ca935);
                  }
                  FUN_00328138(10);
                } while( true );
              }
            }
            else {
              FUN_00327a40(0xea,&uStack00000004);
              if (uStack00000004 != 0xeb) {
                FUN_003280dc(4);
                iVar1 = FUN_00327b48();
                if (0 < iVar1) {
                    /* WARNING: Subroutine does not return */
                  FUN_0032800c(**(undefined4 **)(unaff_r4 + -0x498e0000),0xb518a96f,0x7e8aa96b);
                }
                FUN_00327bd4();
              }
            }
          }
        }
        else {
          iVar1 = FUN_00327c80();
          if (((iVar1 != 0xdacc) && (iVar1 = FUN_00327ef0(), iVar1 != 0x800f)) &&
             (iVar1 = FUN_003281d8(0xfd4f), iVar1 != 0xfd5f)) {
            FUN_003280d8(4);
            do {
              iVar1 = FUN_00327b44();
              if (0 < iVar1) {
                FUN_00328010(**(undefined4 **)(unaff_r4 + 0x6640011),0x7e64a9bd,0xb518a9b9);
              }
              FUN_00328138(10);
            } while( true );
          }
        }
      }
    }
  }
  return;
}
