// 功能：从电话本数据库文件读取一条联系人记录：读取名称/号码长度及内容并校验校验和。
// 名称：phonebook_db_item_get
// 地址：0x52bf0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint phonebook_db_item_get(void *param_1,ushort *param_2,void *param_3,ushort *param_4)

{
  char cVar1;
  char cVar2;
  size_t sVar3;
  uint uVar4;
  ushort uVar5;
  byte local_1c;
  byte local_1b;
  char local_1a;

  if ((int)((uint)*(byte *)(theAPP._0_4_ + 0xbd) << 0x1a) < 0) {
    if (DAT_0015981c == (FILE *)0x0) {
      uVar4 = 0xfffffffa;
    }
    else {
      sVar3 = fread(&local_1c,3,1,DAT_0015981c);
      if (sVar3 == 1) {
        *param_2 = (ushort)local_1c;
        uVar5 = 0;
        if (local_1c != 0) {
          sVar3 = fread(param_1,(uint)local_1c,1,DAT_0015981c);
          if (sVar3 != 1) {
            return 0xfffffffd;
          }
          uVar5 = *param_2;
        }
        cVar1 = checksum_calc(param_1,uVar5);
        *param_4 = (ushort)local_1b;
        uVar5 = 0;
        if (local_1b != 0) {
          sVar3 = fread(param_3,(uint)local_1b,1,DAT_0015981c);
          if (sVar3 != 1) {
            return 0xfffffffc;
          }
          uVar5 = *param_4;
        }
        cVar2 = checksum_calc(param_3,uVar5);
        if (local_1a == (char)(cVar2 + cVar1)) {
          DAT_00159880 = DAT_00159880 - 1;
          uVar4 = (uint)DAT_00159880;
        }
        else {
          uVar4 = 0xfffffffb;
        }
      }
      else {
        uVar4 = 0xfffffffe;
      }
    }
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}
