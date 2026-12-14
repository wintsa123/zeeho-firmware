// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_r8、av_log，使用字符串 "UTF16 is automatically converted to UTF8, do …"，并访问全局量 LAB_00097790，根据条件分支处理。
// 名称：FUN_00097720
// 地址：0x97720
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00097720(int param_1,int *param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;

  param_2[1] = param_3;
  param_2[4] = 0;
  param_2[5] = 0;
  *param_2 = 0;
  uVar1 = avio_r8(param_3);
  iVar2 = param_2[5];
  param_2[5] = iVar2 + 1;
  *(undefined1 *)((int)param_2 + iVar2 + 8) = uVar1;
  uVar1 = avio_r8(param_2[1]);
  iVar2 = param_2[5];
  param_2[5] = iVar2 + 1;
  *(undefined1 *)((int)param_2 + iVar2 + 8) = uVar1;
  if ((char)param_2[2] == -1) {
    if (*(char *)((int)param_2 + 9) == -2) {
      *param_2 = 1;
      param_2[4] = param_2[4] + 2;
      goto LAB_00097790;
    }
  }
  else if (((char)param_2[2] == -2) && (*(char *)((int)param_2 + 9) == -1)) {
    *param_2 = 2;
    param_2[4] = param_2[4] + 2;
LAB_00097790:
    if (param_1 == 0) {
      return;
    }
    goto <EXTERNAL>_av_log;
  }
  uVar1 = avio_r8(param_2[1]);
  iVar2 = param_2[5];
  param_2[5] = iVar2 + 1;
  *(undefined1 *)((int)param_2 + iVar2 + 8) = uVar1;
  if ((((char)param_2[2] == -0x11) && (*(char *)((int)param_2 + 9) == -0x45)) &&
     (*(char *)((int)param_2 + 10) == -0x41)) {
    param_2[4] = param_2[4] + 3;
  }
  if ((param_1 == 0) || (1 < *param_2 - 1U)) {
    return;
  }
<EXTERNAL>_av_log:
  av_log(param_1,0x20,
         "UTF16 is automatically converted to UTF8, do not specify a character encoding\n");
  return;
}
