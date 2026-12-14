// 功能：实现 __xmlIOErr：处理相关业务逻辑；调用 __errno_location、__xmlSimpleError，操作全局量 LAB_00047b68、LAB_00047b4a，根据条件分支处理，读写参数对象字段。
// 名称：__xmlIOErr
// 地址：0x479f8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void __xmlIOErr(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = param_2;
  uVar4 = param_3;
  if (param_2 == 0) {
    piVar1 = __errno_location();
    iVar2 = *piVar1;
    param_2 = 0;
    if (iVar2 == 0) {
LAB_00047b68:
      iVar2 = 0;
      goto LAB_00047b4a;
    }
    if (iVar2 == 0xd) {
      param_2 = 0x5dd;
    }
    else if (iVar2 == 0xb) {
      param_2 = 0x5de;
    }
    else if (iVar2 == 9) {
      param_2 = 0x5df;
    }
    else if (iVar2 == 0x4a) {
      param_2 = 0x5e0;
    }
    else if (iVar2 == 0x10) {
      param_2 = 0x5e1;
    }
    else if (iVar2 == 0x7d) {
      param_2 = 0x5e2;
    }
    else if (iVar2 == 10) {
      param_2 = 0x5e3;
    }
    else if (iVar2 == 0x23) {
      param_2 = 0x5e4;
    }
    else if (iVar2 == 0x21) {
      param_2 = 0x5e5;
    }
    else if (iVar2 == 0x11) {
      param_2 = 0x5e6;
    }
    else if (iVar2 == 0xe) {
      param_2 = 0x5e7;
    }
    else if (iVar2 == 0x1b) {
      param_2 = 0x5e8;
    }
    else if (iVar2 == 0x73) {
      param_2 = 0x5e9;
    }
    else if (iVar2 == 4) {
      param_2 = 0x5ea;
    }
    else if (iVar2 == 0x16) {
      param_2 = 0x5eb;
    }
    else if (iVar2 == 5) {
      param_2 = 0x5ec;
    }
    else if (iVar2 == 0x15) {
      param_2 = 0x5ed;
    }
    else if (iVar2 == 0x18) {
      param_2 = 0x5ee;
    }
    else if (iVar2 == 0x1f) {
      param_2 = 0x5ef;
    }
    else if (iVar2 == 0x5a) {
      param_2 = 0x5f0;
    }
    else if (iVar2 == 0x24) {
      param_2 = 0x5f1;
    }
    else if (iVar2 == 0x17) {
      param_2 = 0x5f2;
    }
    else if (iVar2 == 0x13) {
      param_2 = 0x5f3;
    }
    else if (iVar2 == 2) {
      param_2 = 0x5f4;
    }
    else if (iVar2 == 8) {
      param_2 = 0x5f5;
    }
    else if (iVar2 == 0x25) {
      param_2 = 0x5f6;
    }
    else if (iVar2 == 0xc) {
      param_2 = 0x5f7;
    }
    else if (iVar2 == 0x1c) {
      param_2 = 0x5f8;
    }
    else if (iVar2 == 0x26) {
      param_2 = 0x5f9;
    }
    else if (iVar2 == 0x14) {
      param_2 = 0x5fa;
    }
    else if (iVar2 == 0x27) {
      param_2 = 0x5fb;
    }
    else if (iVar2 == 0x5f) {
      param_2 = 0x5fc;
    }
    else if (iVar2 == 0x19) {
      param_2 = 0x5fd;
    }
    else if (iVar2 == 6) {
      param_2 = 0x5fe;
    }
    else if (iVar2 == 1) {
      param_2 = 0x5ff;
    }
    else if (iVar2 == 0x20) {
      param_2 = 0x600;
    }
    else if (iVar2 == 0x22) {
      param_2 = 0x601;
    }
    else if (iVar2 == 0x1e) {
      param_2 = 0x602;
    }
    else if (iVar2 == 0x1d) {
      param_2 = 0x603;
    }
    else if (iVar2 == 3) {
      param_2 = 0x604;
    }
    else if (iVar2 == 0x6e) {
      param_2 = 0x605;
    }
    else if (iVar2 == 0x12) {
      param_2 = 0x606;
    }
    else if (iVar2 == 0x58) {
      param_2 = 0x60e;
    }
    else if (iVar2 == 0x6a) {
      param_2 = 0x60f;
    }
    else if (iVar2 == 0x6f) {
      param_2 = 0x610;
    }
    else if (iVar2 == 0x65) {
      param_2 = 0x611;
    }
    else if (iVar2 == 0x62) {
      param_2 = 0x612;
    }
    else if (iVar2 == 0x72) {
      param_2 = 0x613;
    }
    else if (iVar2 == 0x61) {
      param_2 = 0x614;
    }
    else {
      param_2 = 0x5dc;
    }
  }
  else if (param_2 < 0x5dc) goto LAB_00047b68;
  iVar2 = param_2 + -0x5dc;
  if (0x38 < iVar2) {
    iVar2 = 0;
  }
LAB_00047b4a:
  __xmlSimpleError(param_1,param_2,0,(&PTR_s_Unknown_IO_error_000d2828)[iVar2],param_3,iVar3,uVar4);
  return;
}
