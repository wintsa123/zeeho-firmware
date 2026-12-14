// 功能：实现 vendor_deinit：清理、释放相关资源或注销对象；调用 driver_get_module，操作全局量 LAB_00029f58、LAB_00029f80，根据条件分支处理。
// 名称：vendor_deinit
// 地址：0x29e6c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void vendor_deinit(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = driver_get_module();
  if (iVar1 == 0x8202) {
LAB_00029f58:
    iVar1 = 2;
    goto LAB_00029f80;
  }
  if (0x8202 < iVar1) {
    if (iVar1 < 0x8413) {
      if (iVar1 < 0x8410) {
        if (iVar1 < 0x8208) {
          if ((iVar1 < 0x8206) && (iVar1 != 0x8204)) {
            if (0x8204 < iVar1) {
LAB_00029f60:
              iVar1 = 2;
              goto LAB_00029f80;
            }
LAB_00029f54:
            iVar1 = 3;
            goto LAB_00029f80;
          }
          goto LAB_00029f58;
        }
        uVar2 = iVar1 - 0x8301;
joined_r0x00029f32:
        if (2 < uVar2) goto LAB_00029f78;
      }
    }
    else if (iVar1 != 0x8501) {
      if (iVar1 < 0x8502) {
        uVar2 = iVar1 - 0x8414;
        goto joined_r0x00029f32;
      }
      if (iVar1 != 0x8701) {
        if (iVar1 == 0x8702) goto LAB_00029f54;
        if (iVar1 != 0x8601) goto LAB_00029f78;
      }
    }
LAB_00029f7e:
    iVar1 = 5;
    goto LAB_00029f80;
  }
  if (iVar1 < 0x800f) {
    if (iVar1 < 0x800c) {
      if (0x8008 < iVar1) {
        if (iVar1 < 0x800b) {
          iVar1 = 4;
          goto LAB_00029f80;
        }
        goto LAB_00029f78;
      }
      if (iVar1 < 0x8007) {
        if (iVar1 == 0x8000) {
          iVar1 = 3;
          goto LAB_00029f80;
        }
        if ((iVar1 < 0x8000) || (0x8002 < iVar1)) goto LAB_00029f78;
      }
    }
    iVar1 = 1;
  }
  else {
    if (iVar1 == 0x8101) {
      iVar1 = 6;
      goto LAB_00029f80;
    }
    if (iVar1 < 0x8102) {
      if (iVar1 == 0x800f) goto LAB_00029f7e;
      if (iVar1 == 0x80f1) {
        iVar1 = 6;
        goto LAB_00029f80;
      }
    }
    else {
      if (iVar1 == 0x8103) {
        iVar1 = 8;
        goto LAB_00029f80;
      }
      if (iVar1 < 0x8103) {
        iVar1 = 7;
        goto LAB_00029f80;
      }
      if (iVar1 == 0x8201) goto LAB_00029f60;
    }
LAB_00029f78:
    iVar1 = -1;
  }
LAB_00029f80:
  if (iVar1 != 7) {
    driver_get_module();
  }
  return;
}
