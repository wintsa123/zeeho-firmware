// 功能：把 PBAP 收到的联系人照片数据追加写入配置目录下的 cover 文件。
// 名称：pbapc_save_photo
// 地址：0x4f0d4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void pbapc_save_photo(void *param_1,size_t param_2)

{
  size_t sVar1;
  FILE *__s;

  bw_debug(0,"recv photo data:%d",param_2);
  strcpy(&DAT_00139390,&DAT_00139409);
  sVar1 = strlen(&DAT_00139390);
  builtin_strncpy(&DAT_00139390 + sVar1,"cove",4);
  (&DAT_00139394)[sVar1] = 'r';
  *(undefined4 *)(&DAT_00139395 + sVar1) = 0x67706a2e;
  (&DAT_00139399)[sVar1] = 0;
  __s = fopen(&DAT_00139390,"ab+");
  if (__s == (FILE *)0x0) {
    return;
  }
  fwrite(param_1,param_2,1,__s);
  fclose(__s);
  return;
}
