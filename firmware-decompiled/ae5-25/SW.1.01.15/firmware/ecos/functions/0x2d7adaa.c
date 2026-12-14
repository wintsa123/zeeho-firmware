// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d1b476、s、FUN_ram_02d1b5be、FUN_ram_02d73c02，使用字符串 "Params for _CDDA_Text_ParseData error "，并访问全局量 LAB_ram_02d7af30，根据条件分支处理。
// 名称：FUN_ram_02d7adaa
// 地址：0x2d7adaa
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7adaa(byte *param_1,int param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  bool bVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  int *piVar11;
  byte *pbVar12;
  byte *pbVar13;

  if (((param_1 == (byte *)0x0) || (param_3 == 0)) || (param_2 < 1)) {
    FUN_ram_02e6869e("Params for _CDDA_Text_ParseData error\n");
    return;
  }
  pbVar4 = (byte *)FUN_ram_02d1b476(0x400);
  if (pbVar4 == (byte *)0x0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cd_text.c",0xc3,"_CDDA_Text_ParseData");
    return;
  }
  bVar6 = false;
  *(char *)(param_3 + 0xd8) = (char)*(undefined2 *)(param_3 + 0x6c) + '\x06';
  pbVar13 = (byte *)0x0;
  pbVar8 = pbVar4;
  pbVar10 = param_1;
  do {
    do {
      pbVar3 = pbVar10;
      pbVar10 = pbVar3 + 0x12;
      if (param_1 + param_2 <= pbVar3) {
        FUN_ram_02d1b5be(pbVar4);
        return;
      }
    } while ((5 < *pbVar3 - 0x80) || (uVar7 = (uint)pbVar3[1], (char)pbVar3[1] < '\0'));
    bVar1 = pbVar3[3];
    if (uVar7 == 0) {
      uVar7 = 1;
    }
    pbVar12 = pbVar3 + 4;
    pbVar9 = pbVar8;
    do {
      if (pbVar13 == (byte *)0x0) {
        if (*pbVar12 == 0) {
          pbVar8 = pbVar9;
        }
        else {
          *pbVar9 = *pbVar12;
          pbVar8 = pbVar9 + 1;
          pbVar13 = pbVar9;
        }
      }
      else {
        pbVar8 = pbVar9 + 1;
        *pbVar9 = *pbVar12;
        if (*pbVar12 == 0) {
          if (((bVar1 & 0x80) != 0) && (!bVar6)) {
            bVar6 = true;
            goto LAB_ram_02d7af30;
          }
          piVar11 = (int *)(*(int *)(param_3 + 0xdc) + (*pbVar3 + 0x1fffff80 + uVar7 * 6) * 8);
          cVar2 = (char)pbVar8 - (char)pbVar13;
          *(char *)(piVar11 + 1) = cVar2;
          *(byte *)((int)piVar11 + 5) = bVar1 & 0x80;
          iVar5 = FUN_ram_02d73c02(param_3,cVar2);
          *piVar11 = iVar5;
          if (iVar5 == 0) {
            FUN_ram_02e6869e("%s(%d):%s(): error!\n","cd_text.c",0x100,"_CDDA_Text_ParseData");
            FUN_ram_02e6869e("[fn_name]:[%s], [line]: %d, fatal error!\n","_CDDA_Text_ParseData",
                             0x101);
            FUN_ram_02e6aab0(0x2fe3b00,"User assertion failed: \"%s\", at %s:%d\n","0","cd_text.c",
                             0x102);
            iVar5 = FUN_ram_02e6a352();
          }
          FUN_ram_02d10ba6(iVar5,pbVar13,(char)piVar11[1]);
          uVar7 = uVar7 + 1;
          pbVar13 = (byte *)0x0;
          pbVar8 = pbVar4;
        }
        bVar6 = false;
      }
LAB_ram_02d7af30:
      pbVar12 = pbVar12 + 1;
      pbVar9 = pbVar8;
    } while (pbVar12 != pbVar3 + 0x10);
  } while( true );
}
