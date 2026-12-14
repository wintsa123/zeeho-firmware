// 功能：实现 CFI_select_part：查询、读取或获取所需数据；调用 fwrite、fprintf、object、rank、array，使用字符串 "CFI_select_part: Source must not be NULL. "，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：CFI_select_part
// 地址：0x89e6c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 CFI_select_part(int *param_1,int *param_2,uint param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int param3;
  int *piVar4;
  int param2;
  uint param5;
  uint param4;

  if (DAT_000c49cc == 0) {
    iVar1 = *param_2;
    param3 = (int)(char)param_1[3];
    if (*(ushort *)((int)param_1 + 0xe) == 0x405 ||
        (*(ushort *)((int)param_1 + 0xe) & 0xfffb) == 0x101) {
      param_1[1] = param_4;
    }
  }
  else {
    if (param_2 == (int *)0x0) {
      fwrite("CFI_select_part: Source must not be NULL.\n",1,0x2a,stderr);
      return 10;
    }
    if (param_1 == (int *)0x0) {
      fwrite("CFI_select_part: Result must not be NULL.\n",1,0x2a,stderr);
      return 10;
    }
    if (*(char *)((int)param_1 + 0xd) == '\x01') {
      fprintf(stderr,
              "CFI_select_part: Result must not describe an allocatable object (result->attribute != %d).\n"
              ,1);
      return 7;
    }
    iVar1 = *param_2;
    if (iVar1 == 0) {
      fwrite("CFI_select_part: Base address of source must not be NULL.\n",1,0x3a,stderr);
      return 2;
    }
    param2 = (int)(char)param_2[3];
    param3 = (int)(char)param_1[3];
    if (param2 != param3) {
      fprintf(stderr,
              "CFI_select_part: Source and result must have the same rank (source->rank = %d, result->rank = %d).\n"
              ,param2,param3);
      return 5;
    }
    if ((0 < param2) && (param_2[(param2 + -1) * 3 + 5] == -1)) {
      fprintf(stderr,
              "CFI_select_part: Source must not describe an assumed size array  (source->dim[%d].extent != -1).\n"
              ,param2 + -1);
      return 10;
    }
    if (*(ushort *)((int)param_1 + 0xe) == 0x405 ||
        (*(ushort *)((int)param_1 + 0xe) & 0xfffb) == 0x101) {
      param_1[1] = param_4;
    }
    param5 = param_2[1];
    if (param5 - 1 < param_3) {
      fprintf(stderr,
              "CFI_select_part: Displacement must be within the bounds of source (0 <= displacement <= source->elem_len - 1, 0 <= %d <= %d).\n"
              ,param_3,param5 - 1);
      return 0xc;
    }
    param4 = param_1[1] + param_3;
    if (param5 < param4) {
      fprintf(stderr,
              "CFI_select_part: Displacement plus the element length of result must be less than or equal to the element length of source (displacement + result->elem_len <= source->elem_len, %d + %d = %d <= %d).\n"
              ,param_3,param_1[1],param4,param5);
      return 0xc;
    }
  }
  if (0 < param3) {
    piVar2 = param_2;
    piVar4 = param_1;
    do {
      piVar3 = piVar2 + 3;
      piVar4[4] = piVar2[4];
      piVar4[5] = piVar2[5];
      piVar4[6] = piVar2[6];
      piVar2 = piVar3;
      piVar4 = piVar4 + 3;
    } while (piVar3 != param_2 + (short)param3 * 3);
  }
  *param_1 = param_3 + iVar1;
  return 0;
}
