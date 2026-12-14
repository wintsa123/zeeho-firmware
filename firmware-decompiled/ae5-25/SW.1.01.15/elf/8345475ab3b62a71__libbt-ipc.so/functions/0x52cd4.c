// 功能：把单个联系人写入电话本数据库文件：构造路径、计算校验和并追加写入。
// 名称：phonebook_db_save_contact
// 地址：0x52cd4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 phonebook_db_save_contact(undefined4 param_1,char *param_2)

{
  char cVar1;
  size_t sVar2;
  size_t sVar3;
  char *__s;
  byte local_1c;
  byte local_1b;
  char local_1a;

  if (-1 < (int)((uint)*(byte *)(theAPP._0_4_ + 0xbd) << 0x1a)) {
    return 0xffffffff;
  }
  if (DAT_0015981c == (FILE *)0x0) {
    FUN_00052b70();
    DAT_0015981c = fopen(&DAT_00159820,"wb+");
    DAT_00159880 = 0;
    if (DAT_0015981c == (FILE *)0x0) {
      DAT_00159880 = 0;
      return 0xffffffff;
    }
  }
  else if (DAT_00159880 != 0) goto LAB_00052cfc;
  fseek(DAT_0015981c,4,0);
LAB_00052cfc:
  __s = param_2 + 0x81;
  sVar2 = strlen(param_2);
  local_1c = (byte)sVar2;
  sVar3 = strlen(__s);
  local_1b = (byte)sVar3;
  cVar1 = checksum_calc(param_2,sVar2 & 0xff);
  local_1a = checksum_calc(__s,local_1b);
  local_1a = cVar1 + local_1a;
  fwrite(&local_1c,3,1,DAT_0015981c);
  if (local_1c != 0) {
    fwrite(param_2,(uint)local_1c,1,DAT_0015981c);
  }
  if (local_1b != 0) {
    fwrite(__s,(uint)local_1b,1,DAT_0015981c);
  }
  DAT_00159880 = DAT_00159880 + 1;
  return 0;
}
