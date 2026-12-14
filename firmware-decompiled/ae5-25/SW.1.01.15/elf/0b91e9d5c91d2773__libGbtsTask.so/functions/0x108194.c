// 功能：实现 processMediaElementAttribute：解析输入并执行相应处理流程；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，操作全局量 DAT_002fd634、DAT_0031399c，按多分支选择处理路径，包含循环遍历。
// 名称：processMediaElementAttribute
// 地址：0x108194
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void processMediaElementAttribute(undefined4 param_1,int param_2,undefined1 *param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;

  iVar2 = __stack_chk_guard;
  switch(param_1) {
  case 1:
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,0x30332c);
    }
    break;
  case 2:
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,0x303334);
    }
    break;
  case 3:
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,0x303344);
    }
    break;
  case 4:
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,0x303350);
    }
    break;
  case 5:
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,0x303360);
    }
    break;
  case 6:
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,0x303378);
    }
    break;
  case 7:
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,0x303380);
    }
    break;
  case 8:
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,0x303390);
    }
    break;
  default:
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,0x3033a4,param_1);
    }
  }
  if (param_4 == 0x6a || param_4 == 3) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,&DAT_0031399c,param_2,param_3);
    }
  }
  else if (param_2 != 0) {
    puVar4 = param_3 + (param_2 - 1U & 0xffff) + 1;
    do {
      while ((iVar3 = ap_is_log_enable(), iVar3 != 0 && (iVar3 = get_log_level(), 1 < iVar3))) {
        uVar1 = *param_3;
        param_3 = param_3 + 1;
        __android_log_print(4,&DAT_002fd634,0x3033b8,uVar1);
        if (param_3 == puVar4) goto LAB_0010821a;
      }
      param_3 = param_3 + 1;
    } while (param_3 != puVar4);
  }
LAB_0010821a:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
