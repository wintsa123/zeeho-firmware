// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 block、_INIT_1、puts、dispctrl::SPDispControl::GetInstance、__xstat，使用字符串 "please input play file."，并访问全局量 DAT_003220b0，根据条件分支处理。
// 名称：FUN_00011058
// 地址：0x11058
// 组件：neweggplayer
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011334) */
/* WARNING: Removing unreachable block (ram,0x0001133c) */

undefined4 FUN_00011058(int param_1,int param_2)

{
  bool bVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  FILE *__stream;
  UiRenderStreamHeader_s *pUVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  char *pcVar9;
  size_t sVar10;
  size_t __n;
  void *local_1c8;
  int local_1c4;
  int *local_1c0;
  int *local_1bc;
  int local_1b8;
  int iStack_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  stat sStack_1a8;
  undefined1 auStack_14c [288];

  _INIT_1();
  local_1c8 = (void *)0x0;
  local_1c4 = 0;
  if (param_1 < 2) {
    puts("please input play file.");
    return 0xffffffff;
  }
  DAT_003220b0 = (SPDispControl *)dispctrl::SPDispControl::GetInstance();
  if (DAT_003220b0 == (SPDispControl *)0x0) {
    puts("m_dispctrl getInstance failed");
    return 0xffffffff;
  }
  iVar4 = __xstat(3,*(char **)(param_2 + 4),&sStack_1a8);
  if (iVar4 != 0) {
    printf("Error: file %s not exist\n",*(char **)(param_2 + 4));
    return 0xffffffff;
  }
  printf("file: %s, size: %d\n",*(char **)(param_2 + 4),sStack_1a8.st_size);
  pcVar9 = *(char **)(param_2 + 4);
  __stream = fopen(pcVar9,"r");
  if (__stream == (FILE *)0x0) {
    printf("open %s failed.\n",pcVar9);
    return 0xffffffff;
  }
  (**(code **)(*(int *)DAT_003220b0 + 0x74))(DAT_003220b0,0,0,0,0);
  (**(code **)(*(int *)DAT_003220b0 + 0x78))(DAT_003220b0,0,1);
  DAT_000220ac = operator_new(0x14);
  *DAT_000220ac = 0;
  DAT_000220ac[1] = 0;
  DAT_000220ac[2] = 0;
  DAT_000220ac[3] = 0;
  DAT_000220ac[4] = 0;
  FUN_000114a0();
  fread(&DAT_000220b0,sStack_1a8.st_size,1,__stream);
  pUVar5 = memset(auStack_14c,0,0x11c);
  piVar8 = DAT_000220ac;
  pUVar5[4] = (UiRenderStreamHeader_s)0x0;
  *(undefined4 *)pUVar5 = 5;
  *(undefined4 *)(pUVar5 + 0xc) = 0x1e;
  *(undefined2 *)(pUVar5 + 0x12) = 100;
  *(undefined2 *)(pUVar5 + 6) = 600;
  pUVar5[0x10] = (UiRenderStreamHeader_s)0x1;
  *(undefined2 *)(pUVar5 + 8) = 0x400;
  iVar6 = video::SPVideoUiRender::create("uiRender",pUVar5);
  piVar3 = DAT_000220ac;
  *piVar8 = iVar6;
  if (*piVar3 == 0) {
    puts("ui is null");
    return 0xffffffff;
  }
  (**(code **)(*(int *)DAT_003220b0 + 0x44))(DAT_003220b0,2,0);
  (**(code **)(*(int *)DAT_003220b0 + 0x3c))(DAT_003220b0,0);
  printf("set PlaneMask = %d\n",0);
  local_1b0 = 0x400;
  local_1ac = 600;
  local_1b8 = iVar4;
  iStack_1b4 = iVar4;
  (**(code **)(*(int *)DAT_003220b0 + 8))(DAT_003220b0,1);
  (*(code *)**(undefined4 **)*DAT_000220ac)((undefined4 *)*DAT_000220ac,&local_1c8,&local_1c4);
  printf("addr = 0x%p, size=%d\n",local_1c8,local_1c4);
  if (*DAT_000220ac != 0) {
    bVar1 = false;
    pcVar9 = &DAT_000220b0;
    sVar10 = sStack_1a8.st_size;
    while (1 < sVar10 - 4) {
      __n = 1;
      pcVar2 = pcVar9;
      while ((((pcVar7 = pcVar2 + 1, *pcVar7 != '\0' || (pcVar2[2] != '\0')) || (pcVar2[3] != '\0'))
             || (pcVar2[4] != '\x01'))) {
        __n = __n + 1;
        pcVar2 = pcVar7;
        if (__n == sVar10 - 4) goto LAB_0001120e;
      }
      memcpy(local_1c8,pcVar9,__n);
      sVar10 = sVar10 - __n;
      iVar4 = (**(code **)(*(int *)*DAT_000220ac + 4))
                        ((int *)*DAT_000220ac,0,local_1c8,__n,0xff,0xff);
      if (!bVar1) {
        (**(code **)(*(int *)DAT_003220b0 + 0x78))(DAT_003220b0,0,0);
      }
      if (iVar4 != 0) {
        printf("err in render(%d)\n",iVar4);
        goto LAB_0001121c;
      }
      bVar1 = true;
      usleep(33000);
      if (*DAT_000220ac == 0) goto LAB_00011258;
      pcVar9 = pcVar7;
    }
LAB_0001120e:
    puts("read buf end");
LAB_0001121c:
    if (DAT_000220ac == (int *)0x0) goto LAB_00011220;
  }
LAB_00011258:
  piVar8 = DAT_000220ac;
  resourcemanager::ResourceManager::self();
  (**(code **)(*local_1c0 + 8))(local_1c0,piVar8 + 3);
  if (local_1bc != (int *)0x0) {
    piVar8 = local_1bc + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar8);
      iVar4 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      (**(code **)(*local_1bc + 8))(local_1bc);
      piVar8 = local_1bc + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar8);
        iVar4 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 1) {
        (**(code **)(*local_1bc + 0xc))(local_1bc);
      }
    }
  }
LAB_00011220:
  (**(code **)(*(int *)DAT_003220b0 + 0x3c))(DAT_003220b0,4);
  dispctrl::SPDispControl::ReleaseInstance(DAT_003220b0);
  if ((SPVideoUiRender *)*DAT_000220ac != (SPVideoUiRender *)0x0) {
    video::SPVideoUiRender::destroy((SPVideoUiRender *)*DAT_000220ac);
  }
  fclose(__stream);
  return 0;
}
