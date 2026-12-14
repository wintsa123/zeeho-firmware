// 功能：实现 construct_one_frame：处理相关业务逻辑；调用 memcpy、check_FRAME0、printk，使用字符串 "construct_one_frame"，并访问全局量 DAT_0001576c，根据条件分支处理。
// 名称：construct_one_frame
// 地址：0x10b10
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

int construct_one_frame(void *param_1,void *param_2,int *param_3,undefined4 param_4,byte param_5)

{
  size_t sVar1;
  int iVar2;
  size_t __n;
  char *pcVar4;
  char *pcVar3;
  byte bVar5;
  int iVar6;
  int iVar7;
  short *__src;
  undefined4 uVar8;
  byte local_38 [20];

  _LANCHOR2 = _LANCHOR2 + 1;
  memcpy(param_2,&DAT_0001576c,DAT_000156d8);
  sVar1 = DAT_000156d8;
  local_38[0] = (byte)param_4;
  iVar2 = check_FRAME0(local_38,1);
  if (iVar2 == 0) {
    printk(&_LC4,"construct_one_frame",0x163,param_4);
  }
  else {
    memcpy((void *)((int)param_2 + sVar1),local_38,DAT_000156ec);
    iVar7 = sVar1 + DAT_000156ec;
    if (0xf6 < _LANCHOR2) {
      _LANCHOR2 = 0;
    }
    memcpy((void *)((int)param_2 + iVar7),&param_5,DAT_00015700);
    iVar7 = iVar7 + DAT_00015700;
    memcpy((void *)((int)param_2 + iVar7),param_1,DAT_00015714);
    if ((param_5 & 0xc) == 0) {
      bVar5 = *(byte *)((int)param_2 + iVar7) & 0x3f | 0x40;
    }
    else if ((param_5 & 0xc) == 4) {
      bVar5 = *(byte *)((int)param_2 + iVar7) & 0x3f | 0x80;
    }
    else {
      printk(&_LC5,"construct_one_frame",0x17f,"construct_one_frame",0x17f);
      bVar5 = *(byte *)((int)param_2 + iVar7);
    }
    *(byte *)((int)param_2 + iVar7) = bVar5 & 0xcf | 0x30;
    sVar1 = DAT_00015714;
    __src = (short *)((int)param_1 + DAT_00015714);
    iVar7 = iVar7 + DAT_00015714;
    memcpy((void *)((int)param_2 + iVar7),__src,DAT_00015728);
    __n = (size_t)*(short *)((int)param_1 + sVar1);
    if ((int)__n < 0x201) {
      iVar7 = iVar7 + DAT_00015728;
      memcpy((void *)((int)param_2 + iVar7),(void *)(DAT_00015728 + DAT_00015714 + (int)param_1),__n
            );
      iVar7 = iVar7 + *(short *)((int)param_1 + sVar1);
      if ((int)(iVar7 - DAT_000156d8) < 1) {
        local_38[0] = 0xff;
      }
      else {
        local_38[0] = 0;
        pcVar4 = (char *)(DAT_000156d8 + (int)param_2);
        do {
          pcVar3 = pcVar4 + 1;
          local_38[0] = local_38[0] + *pcVar4;
          pcVar4 = pcVar3;
        } while ((char *)(DAT_000156d8 + (int)param_2) + (iVar7 - DAT_000156d8) != pcVar3);
        local_38[0] = ~local_38[0];
      }
      memcpy((void *)((int)param_2 + iVar7),local_38,DAT_00015750);
      iVar7 = iVar7 + DAT_00015750;
      memcpy((void *)((int)param_2 + iVar7),&DAT_00015770,DAT_00015764);
      *param_3 = DAT_00015764 + iVar7;
      return iVar2;
    }
    if (param_1 != (void *)0x0) {
      uVar8 = 0x200;
      printk(&_LC6,"construct_one_frame",0x191,__n,0x200);
      iVar2 = 0;
      while( true ) {
        iVar7 = (int)*__src;
        iVar6 = DAT_00015714 + DAT_00015728 + iVar7;
        if (iVar6 <= iVar2) break;
        printk(" %02x",*(undefined1 *)((int)param_1 + iVar2),iVar7,iVar6,uVar8);
        iVar2 = iVar2 + 1;
      }
      printk(&_LC8);
    }
  }
  return 0;
}
