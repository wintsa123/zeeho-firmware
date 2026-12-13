// 功能：功能未能确认；可见向文件流写入数据的操作。
// 名称：FUN_0000cf7c
// 地址：0xcf7c
// 组件：speexenc
// 反编译器：Ghidra 12.2

void FUN_0000cf7c(FILE *param_1,int param_2,uint param_3)

{
  undefined2 local_e;
  undefined4 local_c;

  fwrite(&WAVE_0000eee8,1,4,param_1);
  local_c = 0x7fffffff;
  fwrite(&local_c,4,1,param_1);
  fwrite("WAVEfmt ",1,8,param_1);
  local_c = FUN_0000c96c(0x10);
  fwrite(&local_c,4,1,param_1);
  local_e = 1;
  fwrite(&local_e,2,1,param_1);
  local_e = (undefined2)param_3;
  fwrite(&local_e,2,1,param_1);
  local_c = FUN_0000c96c(param_2);
  fwrite(&local_c,4,1,param_1);
  local_c = FUN_0000c96c(param_3 * param_2 * 2);
  fwrite(&local_c,4,1,param_1);
  local_e = (undefined2)((param_3 & 0x7fff) << 1);
  fwrite(&local_e,2,1,param_1);
  local_e = 0x10;
  fwrite(&local_e,2,1,param_1);
  fwrite(&DAT_0000eee0,1,4,param_1);
  local_c = FUN_0000c96c(0x7fffffff);
  fwrite(&local_c,4,1,param_1);
  return;
}
