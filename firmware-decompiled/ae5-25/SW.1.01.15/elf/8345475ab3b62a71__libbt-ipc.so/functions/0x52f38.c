// 功能：打开电话本数据库：读取头部条目数/索引并返回数据库信息。
// 名称：phonebook_db_open
// 地址：0x52f38
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 phonebook_db_open(undefined4 param_1,undefined2 *param_2,undefined2 *param_3)

{
  FILE *__stream;
  undefined2 uVar1;
  int iVar2;
  size_t sVar3;
  undefined1 auStack_24 [8];

  if ((int)((uint)*(byte *)(theAPP._0_4_ + 0xbd) << 0x1a) < 0) {
    DAT_00159880 = 0;
    FUN_00052b70();
    iVar2 = access(&DAT_00159820,4);
    if (iVar2 == 0) {
      DAT_0015981c = fopen(&DAT_00159820,"rb");
      if (DAT_0015981c != (FILE *)0x0) {
        sVar3 = fread(auStack_24,4,1,DAT_0015981c);
        if (sVar3 == 1) {
          uVar1 = little_endian_read_16(auStack_24,0);
          *param_2 = uVar1;
          DAT_00159880 = little_endian_read_16(auStack_24,2);
          __stream = DAT_0015981c;
          *param_3 = DAT_00159880;
          fseek(__stream,4,0);
          bw_debug(0,"phonebook_db_open success,entries:%d,items:%d",*param_2,*param_3);
          return 0;
        }
      }
    }
    else {
      *param_2 = 0;
      *param_3 = 0;
      DAT_0015981c = (FILE *)0x0;
    }
  }
  return 0xffffffff;
}
