// 功能：内部函数：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、matherr、fwrite、__assert_fail、rintl，使用字符串 "acos"，并访问全局量 LAB_41f19aee，按多分支选择处理路径。
// 名称：FUN_41f185e0
// 地址：0x41f185e0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41f185e0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  double in_d0;
  double dVar3;
  double in_d1;
  exception local_38;

  iVar1 = _LIB_VERSION;
  switch(param_1) {
  case 1:
  case 0x65:
  case 0xc9:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "acos";
    }
    else if (param_1 < 200) {
      local_38.name = "acosf";
    }
    else {
      local_38.name = "acosl";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = 3.4028234663852886e+38;
    }
    else {
      local_38.retval = NAN;
      if (_LIB_VERSION == 2) {
LAB_41f19aee:
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x21;
        local_38.retval = 0.0;
        break;
      }
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("acos: DOMAIN error\n",1,0x13,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 2:
  case 0x66:
  case 0xca:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "asin";
    }
    else if (param_1 < 200) {
      local_38.name = "asinf";
    }
    else {
      local_38.name = "asinl";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = 3.4028234663852886e+38;
    }
    else {
      local_38.retval = NAN;
      if (_LIB_VERSION == 2) goto LAB_41f19aee;
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("asin: DOMAIN error\n",1,0x13,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 3:
  case 0x67:
  case 0xcb:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "atan2";
    }
    else if (param_1 < 200) {
      local_38.name = "atan2f";
    }
    else {
      local_38.name = "atan2l";
    }
    if (_LIB_VERSION != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("_LIB_VERSION == _SVID_","../sysdeps/ieee754/k_standard.c",0xa6,
                    "__kernel_standard");
    }
    local_38.retval = 3.4028234663852886e+38;
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("atan2: DOMAIN error\n",1,0x14,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 4:
  case 0x68:
  case 0xcc:
    local_38.type = 3;
    if (param_1 < 100) {
      local_38.name = "hypot";
    }
    else if (param_1 < 200) {
      local_38.name = "hypotf";
    }
    else {
      local_38.name = "hypotl";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = 3.4028234663852886e+38;
    }
    else {
      local_38.retval = INFINITY;
      if (_LIB_VERSION == 2) {
LAB_41f19b92:
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
        local_38.retval = 0.0;
        break;
      }
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x22;
    }
    break;
  case 5:
  case 0x69:
  case 0xcd:
    local_38.type = 3;
    if (param_1 < 100) {
      local_38.name = "cosh";
    }
    else if (param_1 < 200) {
      local_38.name = "coshf";
    }
    else {
      local_38.name = "coshl";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = 3.4028234663852886e+38;
    }
    else {
      local_38.retval = INFINITY;
      if (_LIB_VERSION == 2) goto LAB_41f19b92;
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x22;
    }
    break;
  case 6:
  case 0x6a:
  case 0xce:
    local_38.type = 3;
    if (param_1 < 100) {
      local_38.name = "exp";
    }
    else if (param_1 < 200) {
      local_38.name = "expf";
    }
    else {
      local_38.name = "expl";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = 3.4028234663852886e+38;
    }
    else {
      local_38.retval = INFINITY;
      if (_LIB_VERSION == 2) goto LAB_41f19b92;
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x22;
    }
    break;
  case 7:
  case 0x6b:
  case 0xcf:
    local_38.type = 4;
    if (param_1 < 100) {
      local_38.name = "exp";
    }
    else if (param_1 < 200) {
      local_38.name = "expf";
    }
    else {
      local_38.name = "expl";
    }
    local_38.retval = 0.0;
    if (_LIB_VERSION == 2) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x22;
      local_38.retval = 0.0;
    }
    else {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
      }
    }
    break;
  case 8:
  case 0x6c:
  case 0xd0:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "y0";
    }
    else if (param_1 < 200) {
      local_38.name = "y0f";
    }
    else {
      local_38.name = "y0l";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = -3.4028234663852886e+38;
    }
    else {
      local_38.retval = -INFINITY;
      if (_LIB_VERSION == 2) {
LAB_41f19bbe:
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
        local_38.retval = 0.0;
        break;
      }
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("y0: DOMAIN error\n",1,0x11,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 9:
  case 0x6d:
  case 0xd1:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "y0";
    }
    else if (param_1 < 200) {
      local_38.name = "y0f";
    }
    else {
      local_38.name = "y0l";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = -3.4028234663852886e+38;
    }
    else {
      local_38.retval = NAN;
      if (_LIB_VERSION == 2) goto LAB_41f19aee;
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("y0: DOMAIN error\n",1,0x11,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 10:
  case 0x6e:
  case 0xd2:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "y1";
    }
    else if (param_1 < 200) {
      local_38.name = "y1f";
    }
    else {
      local_38.name = "y1l";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = -3.4028234663852886e+38;
    }
    else {
      local_38.retval = -INFINITY;
      if (_LIB_VERSION == 2) goto LAB_41f19bbe;
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("y1: DOMAIN error\n",1,0x11,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 0xb:
  case 0x6f:
  case 0xd3:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "y1";
    }
    else if (param_1 < 200) {
      local_38.name = "y1f";
    }
    else {
      local_38.name = "y1l";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = -3.4028234663852886e+38;
    }
    else {
      local_38.retval = NAN;
      if (_LIB_VERSION == 2) goto LAB_41f19aee;
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("y1: DOMAIN error\n",1,0x11,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 0xc:
  case 0x70:
  case 0xd4:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "yn";
    }
    else if (param_1 < 200) {
      local_38.name = "ynf";
    }
    else {
      local_38.name = "ynl";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = -3.4028234663852886e+38;
    }
    else {
      if (in_d0 < 0.0) {
        local_38.retval = -INFINITY;
        if (((longlong)in_d0 & 1U) != 0) {
          local_38.retval = INFINITY;
        }
      }
      else {
        local_38.retval = -INFINITY;
      }
      if (_LIB_VERSION == 2) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
        break;
      }
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("yn: DOMAIN error\n",1,0x11,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 0xd:
  case 0x71:
  case 0xd5:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "yn";
    }
    else if (param_1 < 200) {
      local_38.name = "ynf";
    }
    else {
      local_38.name = "ynl";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = -3.4028234663852886e+38;
    }
    else {
      local_38.retval = NAN;
      if (_LIB_VERSION == 2) goto LAB_41f19aee;
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("yn: DOMAIN error\n",1,0x11,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 0xe:
  case 0x72:
  case 0xd6:
    local_38.type = 3;
    if (param_1 < 100) {
      local_38.name = "lgamma";
    }
    else if (param_1 < 200) {
      local_38.name = "lgammaf";
    }
    else {
      local_38.name = "lgammal";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = 3.4028234663852886e+38;
    }
    else {
      local_38.retval = INFINITY;
      if (_LIB_VERSION == 2) goto LAB_41f19b92;
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x22;
    }
    break;
  case 0xf:
  case 0x73:
  case 0xd7:
    local_38.type = 2;
    if (param_1 < 100) {
      local_38.name = "lgamma";
    }
    else if (param_1 < 200) {
      local_38.name = "lgammaf";
    }
    else {
      local_38.name = "lgammal";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = 3.4028234663852886e+38;
    }
    else {
      local_38.retval = INFINITY;
      if (_LIB_VERSION == 2) goto LAB_41f19b92;
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("lgamma: SING error\n",1,0x13,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 0x10:
  case 0x74:
  case 0xd8:
    local_38.type = 2;
    if (param_1 < 100) {
      local_38.name = "log";
    }
    else if (param_1 < 200) {
      local_38.name = "logf";
    }
    else {
      local_38.name = "logl";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = -3.4028234663852886e+38;
    }
    else {
      local_38.retval = -INFINITY;
      if (_LIB_VERSION == 2) goto LAB_41f19bbe;
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("log: SING error\n",1,0x10,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 0x11:
  case 0x75:
  case 0xd9:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "log";
    }
    else if (param_1 < 200) {
      local_38.name = "logf";
    }
    else {
      local_38.name = "logl";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = -3.4028234663852886e+38;
    }
    else {
      local_38.retval = NAN;
      if (_LIB_VERSION == 2) goto LAB_41f19aee;
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("log: DOMAIN error\n",1,0x12,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 0x12:
  case 0x76:
  case 0xda:
    local_38.type = 2;
    if (param_1 < 100) {
      local_38.name = "log10";
    }
    else if (param_1 < 200) {
      local_38.name = "log10f";
    }
    else {
      local_38.name = "log10l";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = -3.4028234663852886e+38;
    }
    else {
      local_38.retval = -INFINITY;
      if (_LIB_VERSION == 2) goto LAB_41f19bbe;
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("log10: SING error\n",1,0x12,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 0x13:
  case 0x77:
  case 0xdb:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "log10";
    }
    else if (param_1 < 200) {
      local_38.name = "log10f";
    }
    else {
      local_38.name = "log10l";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = -3.4028234663852886e+38;
    }
    else {
      local_38.retval = NAN;
      if (_LIB_VERSION == 2) goto LAB_41f19aee;
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("log10: DOMAIN error\n",1,0x14,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  default:
    local_38.type = 2;
    if (param_1 < 100) {
      local_38.name = "tgamma";
    }
    else if (param_1 < 200) {
      local_38.name = "tgammaf";
    }
    else {
      local_38.name = "tgammal";
    }
    local_38.retval = INFINITY;
    if ((longlong)in_d0 < 0) {
      local_38.retval = -INFINITY;
    }
    if (_LIB_VERSION == 2) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x22;
    }
    else {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        if (_LIB_VERSION == 0) {
          fwrite("tgamma: SING error\n",1,0x13,stderr);
        }
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
      }
    }
    break;
  case 0x15:
  case 0x79:
  case 0xdd:
    local_38.type = 3;
    if (param_1 < 100) {
      local_38.name = "pow";
    }
    else if (param_1 < 200) {
      local_38.name = "powf";
    }
    else {
      local_38.name = "powl";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = 3.4028234663852886e+38;
      if ((in_d0 < 0.0) && (dVar3 = rintl(in_d1 * 0.5), dVar3 != in_d1 * 0.5)) {
        local_38.retval = -3.4028234663852886e+38;
      }
    }
    else {
      local_38.retval = INFINITY;
      if ((in_d0 < 0.0) && (dVar3 = rintl(in_d1 * 0.5), dVar3 != in_d1 * 0.5)) {
        local_38.retval = -INFINITY;
      }
      if (iVar1 == 2) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
        break;
      }
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x22;
    }
    break;
  case 0x16:
  case 0x7a:
  case 0xde:
    local_38.type = 4;
    if (param_1 < 100) {
      local_38.name = "pow";
    }
    else if (param_1 < 200) {
      local_38.name = "powf";
    }
    else {
      local_38.name = "powl";
    }
    local_38.retval = 0.0;
    if ((in_d0 < 0.0) && (dVar3 = rintl(in_d1 * 0.5), dVar3 != in_d1 * 0.5)) {
      local_38.retval = -0.0;
    }
    if (_LIB_VERSION == 2) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x22;
    }
    else {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
      }
    }
    break;
  case 0x17:
  case 0x7b:
  case 0xdf:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "pow";
    }
    else if (param_1 < 200) {
      local_38.name = "powf";
    }
    else {
      local_38.name = "powl";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = 0.0;
    }
    else {
      local_38.retval = -INFINITY;
      if (_LIB_VERSION == 2) goto LAB_41f19bbe;
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("pow(0,neg): DOMAIN error\n",1,0x19,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 0x18:
  case 0x7c:
  case 0xe0:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "pow";
    }
    else if (param_1 < 200) {
      local_38.name = "powf";
    }
    else {
      local_38.name = "powl";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = 0.0;
    }
    else {
      local_38.retval = -NAN;
      if (_LIB_VERSION == 2) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x21;
        local_38.retval = 0.0;
        break;
      }
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("neg**non-integral: DOMAIN error\n",1,0x20,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 0x19:
  case 0x7d:
  case 0xe1:
    local_38.type = 3;
    if (param_1 < 100) {
      local_38.name = "sinh";
    }
    else if (param_1 < 200) {
      local_38.name = "sinhf";
    }
    else {
      local_38.name = "sinhl";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = 3.4028234663852886e+38;
      if (in_d0 <= 0.0) {
        local_38.retval = -3.4028234663852886e+38;
      }
    }
    else {
      local_38.retval = INFINITY;
      if (in_d0 <= 0.0) {
        local_38.retval = -INFINITY;
      }
      if (_LIB_VERSION == 2) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
        break;
      }
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x22;
    }
    break;
  case 0x1a:
  case 0x7e:
  case 0xe2:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "sqrt";
    }
    else if (param_1 < 200) {
      local_38.name = "sqrtf";
    }
    else {
      local_38.name = "sqrtl";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = 0.0;
    }
    else {
      local_38.retval = -NAN;
      if (_LIB_VERSION == 2) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x21;
        local_38.retval = 0.0;
        break;
      }
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("sqrt: DOMAIN error\n",1,0x13,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 0x1b:
  case 0x7f:
  case 0xe3:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "fmod";
    }
    else if (param_1 < 200) {
      local_38.name = "fmodf";
    }
    else {
      local_38.name = "fmodl";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = in_d0;
    }
    else {
      local_38.retval = -NAN;
      if (_LIB_VERSION == 2) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x21;
        local_38.retval = 0.0;
        break;
      }
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("fmod:  DOMAIN error\n",1,0x14,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 0x1c:
  case 0x80:
  case 0xe4:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "remainder";
    }
    else if (param_1 < 200) {
      local_38.name = "remainderf";
    }
    else {
      local_38.name = "remainderl";
    }
    local_38.retval = -NAN;
    if (_LIB_VERSION == 2) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
      local_38.retval = 0.0;
    }
    else {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        if (_LIB_VERSION == 0) {
          fwrite("remainder: DOMAIN error\n",1,0x18,stderr);
        }
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x21;
      }
    }
    break;
  case 0x1d:
  case 0x81:
  case 0xe5:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "acosh";
    }
    else if (param_1 < 200) {
      local_38.name = "acoshf";
    }
    else {
      local_38.name = "acoshl";
    }
    local_38.retval = -NAN;
    if (_LIB_VERSION == 2) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
      local_38.retval = 0.0;
    }
    else {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        if (_LIB_VERSION == 0) {
          fwrite("acosh: DOMAIN error\n",1,0x14,stderr);
        }
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x21;
      }
    }
    break;
  case 0x1e:
  case 0x82:
  case 0xe6:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "atanh";
    }
    else if (param_1 < 200) {
      local_38.name = "atanhf";
    }
    else {
      local_38.name = "atanhl";
    }
    local_38.retval = -NAN;
    if (_LIB_VERSION == 2) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
      local_38.retval = 0.0;
    }
    else {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        if (_LIB_VERSION == 0) {
          fwrite("atanh: DOMAIN error\n",1,0x14,stderr);
        }
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x21;
      }
    }
    break;
  case 0x1f:
  case 0x83:
  case 0xe7:
    local_38.type = 2;
    if (param_1 < 100) {
      local_38.name = "atanh";
    }
    else if (param_1 < 200) {
      local_38.name = "atanhf";
    }
    else {
      local_38.name = "atanhl";
    }
    local_38.retval = in_d0 / 0.0;
    if (_LIB_VERSION == 2) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x22;
    }
    else {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        if (_LIB_VERSION == 0) {
          fwrite("atanh: SING error\n",1,0x12,stderr);
        }
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x21;
      }
    }
    break;
  case 0x20:
  case 0x84:
  case 0xe8:
    local_38.type = 3;
    if (param_1 < 100) {
      local_38.name = "scalb";
    }
    else if (param_1 < 200) {
      local_38.name = "scalbf";
    }
    else {
      local_38.name = "scalbl";
    }
    local_38.retval = INFINITY;
    if (in_d0 <= 0.0) {
      local_38.retval = -INFINITY;
    }
    if (_LIB_VERSION == 2) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x22;
    }
    else {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
      }
    }
    break;
  case 0x21:
  case 0x85:
  case 0xe9:
    local_38.type = 4;
    if (param_1 < 100) {
      local_38.name = "scalb";
    }
    else if (param_1 < 200) {
      local_38.name = "scalbf";
    }
    else {
      local_38.name = "scalbl";
    }
    local_38.retval = 0.0;
    if ((longlong)in_d0 < 0) {
      local_38.retval = -0.0;
    }
    if (_LIB_VERSION == 2) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x22;
    }
    else {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
      }
    }
    break;
  case 0x22:
  case 0x86:
  case 0xea:
    local_38.type = 5;
    if (param_1 < 100) {
      local_38.name = "j0";
    }
    else if (param_1 < 200) {
      local_38.name = "j0f";
    }
    else {
      local_38.name = "j0l";
    }
    local_38.retval = 0.0;
    if (_LIB_VERSION != 2) {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        if (_LIB_VERSION == 0) {
          fputs(local_38.name,stderr);
          fwrite(": TLOSS error\n",1,0xe,stderr);
        }
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
      }
      break;
    }
    goto LAB_41f19a96;
  case 0x23:
  case 0x87:
  case 0xeb:
    local_38.type = 5;
    if (param_1 < 100) {
      local_38.name = "y0";
    }
    else if (param_1 < 200) {
      local_38.name = "y0f";
    }
    else {
      local_38.name = "y0l";
    }
    local_38.retval = 0.0;
    if (_LIB_VERSION != 2) {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        if (_LIB_VERSION == 0) {
          fputs(local_38.name,stderr);
          fwrite(": TLOSS error\n",1,0xe,stderr);
        }
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
      }
      break;
    }
    goto LAB_41f19a96;
  case 0x24:
  case 0x88:
  case 0xec:
    local_38.type = 5;
    if (param_1 < 100) {
      local_38.name = "j1";
    }
    else if (param_1 < 200) {
      local_38.name = "j1f";
    }
    else {
      local_38.name = "j1l";
    }
    local_38.retval = 0.0;
    if (_LIB_VERSION != 2) {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        if (_LIB_VERSION == 0) {
          fputs(local_38.name,stderr);
          fwrite(": TLOSS error\n",1,0xe,stderr);
        }
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
      }
      break;
    }
    goto LAB_41f19a96;
  case 0x25:
  case 0x89:
  case 0xed:
    local_38.type = 5;
    if (param_1 < 100) {
      local_38.name = "y1";
    }
    else if (param_1 < 200) {
      local_38.name = "y1f";
    }
    else {
      local_38.name = "y1l";
    }
    local_38.retval = 0.0;
    if (_LIB_VERSION != 2) {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        if (_LIB_VERSION == 0) {
          fputs(local_38.name,stderr);
          fwrite(": TLOSS error\n",1,0xe,stderr);
        }
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
      }
      break;
    }
    goto LAB_41f19a96;
  case 0x26:
  case 0x8a:
  case 0xee:
    local_38.type = 5;
    if (param_1 < 100) {
      local_38.name = "jn";
    }
    else if (param_1 < 200) {
      local_38.name = "jnf";
    }
    else {
      local_38.name = "jnl";
    }
    local_38.retval = 0.0;
    if (_LIB_VERSION != 2) {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        if (_LIB_VERSION == 0) {
          fputs(local_38.name,stderr);
          fwrite(": TLOSS error\n",1,0xe,stderr);
        }
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
      }
      break;
    }
    goto LAB_41f19a96;
  case 0x27:
  case 0x8b:
  case 0xef:
    local_38.type = 5;
    if (param_1 < 100) {
      local_38.name = "yn";
    }
    else if (param_1 < 200) {
      local_38.name = "ynf";
    }
    else {
      local_38.name = "ynl";
    }
    local_38.retval = 0.0;
    if (_LIB_VERSION != 2) {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        if (_LIB_VERSION == 0) {
          fputs(local_38.name,stderr);
          fwrite(": TLOSS error\n",1,0xe,stderr);
        }
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
      }
      break;
    }
    goto LAB_41f19a96;
  case 0x28:
  case 0x8c:
  case 0xf0:
    local_38.type = 3;
    if (param_1 < 100) {
      local_38.name = "tgamma";
    }
    else if (param_1 < 200) {
      local_38.name = "tgammaf";
    }
    else {
      local_38.name = "tgammal";
    }
    local_38.retval = INFINITY;
    if ((longlong)in_d0 < 0) {
      local_38.retval = -INFINITY;
    }
    if (_LIB_VERSION == 2) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x22;
    }
    else {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
      }
    }
    break;
  case 0x29:
  case 0x8d:
  case 0xf1:
    local_38.type = 2;
    if (param_1 < 100) {
      local_38.name = "tgamma";
    }
    else if (param_1 < 200) {
      local_38.name = "tgammaf";
    }
    else {
      local_38.name = "tgammal";
    }
    local_38.retval = NAN;
    if (_LIB_VERSION != 2) {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        if (_LIB_VERSION == 0) {
          fwrite("tgamma: SING error\n",1,0x13,stderr);
          local_38.retval = 0.0;
        }
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x21;
      }
      break;
    }
LAB_41f19ac2:
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar2 = 0x21;
    local_38.retval = 0.0;
    break;
  case 0x2b:
  case 0x8f:
  case 0xf3:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "pow";
    }
    else if (param_1 < 200) {
      local_38.name = "powf";
    }
    else {
      local_38.name = "powl";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = 0.0;
    }
    else {
      local_38.retval = INFINITY;
      if (_LIB_VERSION == 2) goto LAB_41f19b92;
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      if (_LIB_VERSION == 0) {
        fwrite("pow(0,neg): DOMAIN error\n",1,0x19,stderr);
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 0x2c:
  case 0x90:
  case 0xf4:
    local_38.type = 3;
    if (param_1 < 100) {
      local_38.name = "exp2";
    }
    else if (param_1 < 200) {
      local_38.name = "exp2f";
    }
    else {
      local_38.name = "exp2l";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = 3.4028234663852886e+38;
    }
    else {
      local_38.retval = INFINITY;
      if (_LIB_VERSION == 2) {
LAB_41f19b46:
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
        local_38.retval = 0.0;
        break;
      }
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x22;
    }
    break;
  case 0x2d:
  case 0x91:
  case 0xf5:
    local_38.type = 4;
    if (param_1 < 100) {
      local_38.name = "exp2";
    }
    else if (param_1 < 200) {
      local_38.name = "exp2f";
    }
    else {
      local_38.name = "exp2l";
    }
    local_38.retval = 0.0;
    if (_LIB_VERSION != 2) {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
      }
      break;
    }
    goto LAB_41f19a96;
  case 0x2e:
  case 0x92:
  case 0xf6:
    local_38.type = 3;
    if (param_1 < 100) {
      local_38.name = "exp10";
    }
    else if (param_1 < 200) {
      local_38.name = "exp10f";
    }
    else {
      local_38.name = "exp10l";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = 3.4028234663852886e+38;
    }
    else {
      local_38.retval = INFINITY;
      if (_LIB_VERSION == 2) goto LAB_41f19b46;
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x22;
    }
    break;
  case 0x2f:
  case 0x93:
  case 0xf7:
    local_38.type = 4;
    if (param_1 < 100) {
      local_38.name = "exp10";
    }
    else if (param_1 < 200) {
      local_38.name = "exp10f";
    }
    else {
      local_38.name = "exp10l";
    }
    local_38.retval = 0.0;
    if (_LIB_VERSION != 2) {
      iVar1 = matherr(&local_38);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
      }
      break;
    }
LAB_41f19a96:
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar2 = 0x22;
    local_38.retval = 0.0;
    break;
  case 0x30:
  case 0x94:
  case 0xf8:
    local_38.type = 2;
    if (param_1 < 100) {
      local_38.name = "log2";
    }
    else if (param_1 < 200) {
      local_38.name = "log2f";
    }
    else {
      local_38.name = "log2l";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = -3.4028234663852886e+38;
    }
    else {
      local_38.retval = -INFINITY;
      if (_LIB_VERSION == 2) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
        local_38.retval = 0.0;
        break;
      }
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
    break;
  case 0x31:
  case 0x95:
  case 0xf9:
    local_38.type = 1;
    if (param_1 < 100) {
      local_38.name = "log2";
    }
    else if (param_1 < 200) {
      local_38.name = "log2f";
    }
    else {
      local_38.name = "log2l";
    }
    if (_LIB_VERSION == 0) {
      local_38.retval = -3.4028234663852886e+38;
    }
    else {
      local_38.retval = NAN;
      if (_LIB_VERSION == 2) goto LAB_41f19ac2;
    }
    iVar1 = matherr(&local_38);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x21;
    }
  }
  return SUB84(local_38.retval,0);
}
