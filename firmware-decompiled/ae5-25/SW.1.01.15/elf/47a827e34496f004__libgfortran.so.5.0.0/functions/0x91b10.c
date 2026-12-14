// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _gfortran_generate_error、FUN_00023ee4、FUN_00097cbc、FUN_00091ae0，使用字符串 "Cannot change STATUS parameter in OPEN statem…"，并访问全局量 LAB_00091c3a，根据条件分支处理。
// 名称：FUN_00091b10
// 地址：0x91b10
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00091b10(uint *param_1,int param_2,int *param_3)

{
  code *pcVar1;
  int extraout_r1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  longlong lVar5;

  if (((param_3[7] & 0xfffffffbU) != 1) && (*(uint *)(param_2 + 0x48) != param_3[7])) {
    _gfortran_generate_error(param_1,0x138a,"Cannot change STATUS parameter in OPEN statement");
  }
  if ((*param_3 != 4) && (*param_3 != *(int *)(param_2 + 0x2c))) {
    _gfortran_generate_error(param_1,0x138a,"Cannot change ACCESS parameter in OPEN statement");
  }
  if ((param_3[4] != 2) && (param_3[4] != *(int *)(param_2 + 0x3c))) {
    _gfortran_generate_error(param_1,0x138a,"Cannot change FORM parameter in OPEN statement");
  }
  if (((int)(*param_1 << 0x18) < 0) &&
     (param_1[9] != *(uint *)(param_2 + 0x8c) || param_1[8] != *(uint *)(param_2 + 0x88))) {
    _gfortran_generate_error(param_1,0x138a,"Cannot change RECL parameter in OPEN statement");
  }
  if ((param_3[1] != 3) && (param_3[1] != *(int *)(param_2 + 0x30))) {
    _gfortran_generate_error(param_1,0x138a,"Cannot change ACTION parameter in OPEN statement");
  }
  if ((param_3[0x10] != 2) && (param_3[0x10] != *(int *)(param_2 + 0x6c))) {
    _gfortran_generate_error(param_1,0x138a,"Cannot change SHARE parameter in OPEN statement");
  }
  if ((param_3[0x11] == 3) || (param_3[0x11] == *(int *)(param_2 + 0x70))) {
    uVar2 = param_3[7];
    bVar4 = 4 < uVar2;
    if (uVar2 != 5) {
      bVar4 = uVar2 != 0;
    }
    if (bVar4 && (uVar2 != 5 && uVar2 != 1)) goto LAB_00091c3a;
LAB_00091b96:
    iVar3 = *(int *)(param_2 + 0x3c);
  }
  else {
    _gfortran_generate_error
              (param_1,0x138a,"Cannot change CARRIAGECONTROL parameter in OPEN statement");
    uVar2 = param_3[7];
    bVar4 = 4 < uVar2;
    if (uVar2 != 5) {
      bVar4 = uVar2 != 0;
    }
    if (!bVar4 || (uVar2 == 5 || uVar2 == 1)) goto LAB_00091b96;
LAB_00091c3a:
    if (uVar2 == 3) {
      FUN_00023ee4(param_1,0x20,"OPEN statement must have a STATUS of OLD or UNKNOWN");
      goto LAB_00091b96;
    }
    _gfortran_generate_error(param_1,0x138a,"OPEN statement must have a STATUS of OLD or UNKNOWN");
    iVar3 = *(int *)(param_2 + 0x3c);
  }
  if (iVar3 == 1) {
    if (param_3[3] == 3) {
      if (param_3[2] == 2) goto LAB_00091c64;
LAB_00091d80:
      _gfortran_generate_error
                (param_1,0x1389,"BLANK parameter conflicts with UNFORMATTED form in OPEN statement")
      ;
      if (param_3[8] != 2) goto LAB_00091d68;
LAB_00091c6a:
      if (param_3[0xb] == 2) goto LAB_00091c70;
LAB_00091d52:
      _gfortran_generate_error
                (param_1,0x1389,
                 "DECIMAL parameter conflicts with UNFORMATTED form in OPEN statement");
      if (param_3[0xc] != 2) goto LAB_00091d3c;
LAB_00091c76:
      if (param_3[0xd] == 0xc) goto LAB_00091c7c;
LAB_00091d24:
      _gfortran_generate_error
                (param_1,0x1389,"ROUND parameter conflicts with UNFORMATTED form in OPEN statement")
      ;
      iVar3 = param_3[0xe];
    }
    else {
      _gfortran_generate_error
                (param_1,0x1389,"DELIM parameter conflicts with UNFORMATTED form in OPEN statement")
      ;
      if (param_3[2] != 2) goto LAB_00091d80;
LAB_00091c64:
      if (param_3[8] == 2) goto LAB_00091c6a;
LAB_00091d68:
      _gfortran_generate_error
                (param_1,0x1389,"PAD parameter conflicts with UNFORMATTED form in OPEN statement");
      if (param_3[0xb] != 2) goto LAB_00091d52;
LAB_00091c70:
      if (param_3[0xc] == 2) goto LAB_00091c76;
LAB_00091d3c:
      _gfortran_generate_error
                (param_1,0x1389,
                 "ENCODING parameter conflicts with UNFORMATTED form in OPEN statement");
      if (param_3[0xd] != 0xc) goto LAB_00091d24;
LAB_00091c7c:
      iVar3 = param_3[0xe];
    }
    if (iVar3 != 3) {
      _gfortran_generate_error
                (param_1,0x1389,"SIGN parameter conflicts with UNFORMATTED form in OPEN statement");
    }
  }
  if ((*param_1 & 3) == 0) {
    iVar3 = param_3[6];
    if (param_3[2] != 2) {
      *(int *)(param_2 + 0x34) = param_3[2];
    }
    if (param_3[3] != 3) {
      *(int *)(param_2 + 0x38) = param_3[3];
    }
    if (param_3[8] != 2) {
      *(int *)(param_2 + 0x4c) = param_3[8];
    }
    if (param_3[0xb] != 2) {
      *(int *)(param_2 + 0x58) = param_3[0xb];
    }
    if (param_3[0xc] != 2) {
      *(int *)(param_2 + 0x5c) = param_3[0xc];
    }
    if (param_3[0xf] != 2) {
      *(int *)(param_2 + 0x68) = param_3[0xf];
    }
    if (param_3[0xd] != 0xc) {
      *(int *)(param_2 + 0x60) = param_3[0xd];
    }
    if (param_3[0xe] != 3) {
      *(int *)(param_2 + 100) = param_3[0xe];
    }
    if (iVar3 == 1) {
      pcVar1 = *(code **)(**(int **)(param_2 + 4) + 8);
      lVar5 = (*pcVar1)(*(int **)(param_2 + 4),pcVar1,0,0,0);
      if (lVar5 != 0) {
LAB_00091dbe:
        _gfortran_generate_error(param_1,5000,0);
        FUN_00097cbc(param_2);
        return;
      }
      *(undefined4 *)(param_2 + 0x18) = 0;
      *(undefined8 *)(param_2 + 0x90) = 0;
      if (*(int *)(param_2 + 0x24) == 0) {
        FUN_00091ae0(param_2 + 4,param_2 + 0x24);
      }
    }
    else if (iVar3 == 2) {
      pcVar1 = *(code **)(**(int **)(param_2 + 4) + 8);
      (*pcVar1)(*(int **)(param_2 + 4),pcVar1,0,0,2);
      if (extraout_r1 < 0) goto LAB_00091dbe;
      if (*param_3 != 3) {
        *(undefined4 *)(param_2 + 0x18) = 0;
      }
      *(undefined4 *)(param_2 + 0x24) = 1;
    }
  }
  FUN_00097cbc(param_2);
  return;
}
