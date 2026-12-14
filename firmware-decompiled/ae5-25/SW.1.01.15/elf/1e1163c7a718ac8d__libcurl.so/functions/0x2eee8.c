// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00035f90、FUN_00026124、FUN_000495b4、curl_mime_headers、FUN_00036914，使用字符串 "Content-Type"，并访问全局量 LAB_0002ef70，根据条件分支处理。
// 名称：FUN_0002eee8
// 地址：0x2eee8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0002eee8(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int *piVar6;
  int *piVar7;
  undefined8 uVar8;

  piVar6 = *(int **)(param_1 + 0x10c);
  piVar6[2] = 0;
  piVar6[3] = 0;
  if (param_3 == 2) {
    piVar7 = piVar6 + 6;
    FUN_00035f90(piVar7);
    iVar2 = FUN_00026124(param_1,piVar7,*(undefined4 *)(param_1 + 0x204),
                         *(undefined4 *)(param_1 + 0xac8));
    if (iVar2 != 0) {
      return iVar2;
    }
    *piVar6 = (int)piVar7;
LAB_0002ef70:
    iVar2 = FUN_000495b4(param_1,"Content-Type",0xc);
    iVar3 = *piVar6;
    *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) | 2;
    if (iVar2 == 0) {
      pcVar5 = (char *)0x0;
      if (*(int *)(iVar3 + 8) == 4) {
        pcVar5 = "multipart/form-data";
      }
    }
    else {
      pcVar5 = (char *)(iVar2 + 0xd);
      cVar1 = *(char *)(iVar2 + 0xd);
      while (cVar1 == ' ') {
        pcVar5 = pcVar5 + 1;
        cVar1 = *pcVar5;
      }
    }
    curl_mime_headers(iVar3,*(undefined4 *)(param_1 + 0x200),0);
    iVar2 = FUN_00036914(param_1,*piVar6,pcVar5,0,1);
    curl_mime_headers(*piVar6,0);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = FUN_00036744(*piVar6);
    if (iVar2 != 0) {
      return iVar2;
    }
    uVar8 = FUN_00036754(*piVar6);
    *(undefined8 *)(piVar6 + 2) = uVar8;
  }
  else {
    if (param_3 == 3) {
      *piVar6 = param_1 + 0x208;
      goto LAB_0002ef70;
    }
    *piVar6 = 0;
  }
  iVar2 = FUN_000495b4(param_1,"Transfer-Encoding",0x11);
  if (iVar2 != 0) {
    cVar1 = FUN_0002e3c0(iVar2,"Transfer-Encoding:",0x12,"chunked",7);
    *(byte *)(param_1 + 0x116) = *(byte *)(param_1 + 0x116) & 0x7f | cVar1 << 7;
    return 0;
  }
  if ((*(uint *)(*(int *)(param_2 + 0x1b4) + 0x44) & 3) == 0) {
LAB_0002f002:
    *(byte *)(param_1 + 0x116) = *(byte *)(param_1 + 0x116) & 0x7f;
  }
  else {
    if ((1 < param_3 - 2U) || (-1 < piVar6[3])) {
      uVar4 = (*(byte *)(param_1 + 0xb9a) & 0x1f) >> 4;
      if (param_3 == 1) {
        uVar4 = 1;
      }
      if ((uVar4 == 0) || (*(int *)(param_1 + 0xac4) != -1 || *(int *)(param_1 + 0xac0) != -1))
      goto LAB_0002f002;
    }
    if (-1 < (int)((uint)*(byte *)(param_2 + 0x1b2) << 0x1f)) {
      if (((*(char *)(param_1 + 0xb95) == '\n') || (*(byte *)(param_2 + 0x315) == 10)) ||
         (*(char *)(param_1 + 0xb94) == '\x01')) {
        FUN_00020dc4(param_1,"Chunky upload is not supported by HTTP 1.0");
        return 0x19;
      }
      if (*(byte *)(param_2 + 0x315) < 0x14) {
        *(byte *)(param_1 + 0x116) = *(byte *)(param_1 + 0x116) | 0x80;
      }
    }
  }
  if (*(char *)(param_1 + 0x116) < '\0') {
    *param_4 = "Transfer-Encoding: chunked\r\n";
    return 0;
  }
  return 0;
}
