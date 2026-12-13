// 功能：功能未能确认；在 .text 按 Thumb 复核，保留停止前的可见路径，正文不完整。
// 名称：valueToString[abi:cxx11]
// 地址：0x78ebc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* Json::valueToString[abi:cxx11](double, unsigned int, Json::PrecisionType) */

int * Json::valueToString_abi_cxx11_(int *param_2,undefined4 param_2_00,int param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  char *pcVar6;
  double param_1;
  int *local_40;
  size_t local_3c;
  int local_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  if (1.79769313486232e+308 < ABS(param_1)) {
    if (NAN(param_1)) {
      pcVar6 = "null";
    }
    else if (param_1 < 0.0) {
      pcVar6 = "-1e+9999";
    }
    else {
      pcVar6 = "1e+9999";
    }
    *param_2 = (int)(param_2 + 2);
    local_40 = (int *)strlen(pcVar6);
    memcpy(param_2 + 2,pcVar6,(size_t)local_40);
    param_2[1] = (int)local_40;
    *(undefined1 *)((int)local_40 + *param_2) = 0;
    return param_2;
  }
  local_40 = &local_38;
  std::__cxx11::string::_M_construct((uint)&local_40,'$');
  pcVar6 = "%.*g";
  if (param_3 != 0) {
    pcVar6 = "%.*f";
  }
  while( true ) {
    uVar2 = snprintf((char *)local_40,local_3c,pcVar6,param_2_00);
    if (uVar2 < local_3c) break;
    std::__cxx11::string::resize((uint)&local_40,(char)uVar2 + '\x01');
  }
  std::__cxx11::string::resize((uint)&local_40,(char)uVar2);
  piVar4 = (int *)((int)local_40 + local_3c);
  if (local_40 == piVar4) {
    piVar5 = piVar4;
  }
  else {
    pcVar6 = (char *)((int)local_40 + -1);
    do {
      pcVar6 = pcVar6 + 1;
      if (*pcVar6 == ',') {
        *pcVar6 = '.';
      }
    } while ((char *)((int)piVar4 + -1) != pcVar6);
    piVar5 = local_40;
  }
  local_3c = (int)piVar4 - (int)piVar5;
  *(undefined1 *)piVar4 = 0;
  if (param_3 == 1) {
    piVar4 = (int *)((int)local_40 + local_3c);
    if (piVar4 == local_40) {
LAB_00079064:
      local_3c = 0;
    }
    else {
      piVar5 = piVar4;
      if (*(char *)((int)piVar4 + -1) == '0') {
        do {
          piVar4 = (int *)((int)piVar5 + -1);
          if (local_40 == piVar4) {
            piVar4 = local_40;
            goto LAB_00079064;
          }
          pcVar6 = (char *)((int)piVar5 + -2);
          if (*pcVar6 == '.') {
            local_3c = (int)piVar5 - (int)local_40;
            piVar4 = piVar5;
            goto LAB_00078fd8;
          }
          piVar5 = piVar4;
        } while (*pcVar6 == '0');
        local_3c = (int)piVar4 - (int)local_40;
      }
    }
LAB_00078fd8:
    *(undefined1 *)piVar4 = 0;
  }
  cVar1 = (char)&local_40;
  iVar3 = std::__cxx11::string::find(cVar1,0x2e);
  if ((iVar3 == -1) && (iVar3 = std::__cxx11::string::find(cVar1,0x65), iVar3 == -1)) {
    if (0x7fffffff - local_3c < 2) {
      std::__throw_length_error("basic_string::append");
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    std::__cxx11::string::_M_append((char *)&local_40,0x88550);
  }
  *param_2 = (int)(param_2 + 2);
  if (local_40 == &local_38) {
    param_2[2] = local_38;
    param_2[3] = iStack_34;
    param_2[4] = iStack_30;
    param_2[5] = iStack_2c;
  }
  else {
    *param_2 = (int)local_40;
    param_2[2] = local_38;
  }
  param_2[1] = local_3c;
  return param_2;
}
