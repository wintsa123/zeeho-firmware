// 功能：实现 CFI_is_contiguous：检查条件或比较数据并返回判断结果；调用 fwrite、fprintf、array，使用字符串 "CFI_is_contiguous: C descriptor is NULL. "，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：CFI_is_contiguous
// 地址：0x89924
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 CFI_is_contiguous(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (DAT_000c49cc == 0) {
    iVar3 = (int)(char)param_1[3];
  }
  else {
    if (param_1 == (int *)0x0) {
      fwrite("CFI_is_contiguous: C descriptor is NULL.\n",1,0x29,stderr);
      return 0;
    }
    if (*param_1 == 0) {
      fwrite("CFI_is_contiguous: Base address of C Descriptor is already NULL.\n",1,0x41,stderr);
      return 0;
    }
    iVar3 = (int)(char)param_1[3];
    if (iVar3 == 0) {
      fprintf(stderr,"CFI_is_contiguous: C Descriptor must describe an array (0 < dv->rank = %d).\n"
              ,0);
      return 0;
    }
  }
  if ((0 < iVar3) && (param_1[(iVar3 + -1) * 3 + 5] != -1)) {
    iVar1 = 0;
    piVar2 = param_1;
    do {
      if (iVar1 == 0) {
        if (param_1[6] != param_1[1]) {
          return 0;
        }
      }
      else if (piVar2[6] != piVar2[2] * piVar2[3]) {
        return 0;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 3;
    } while (iVar1 < iVar3);
  }
  return 1;
}
