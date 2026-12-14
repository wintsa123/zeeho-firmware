// 功能：实现 rtnl_netem_set_delay_distribution：执行同步、等待或加解锁操作；调用 strstr、strlen、snprintf、fopen、calloc，使用字符串 "%s%s%s"，并访问全局量 DAT_00072628，根据条件分支处理。
// 名称：rtnl_netem_set_delay_distribution
// 地址：0x46f30
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_netem_set_delay_distribution(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  size_t sVar2;
  FILE *__stream;
  int *piVar3;
  int iVar4;
  void *__ptr;
  __ssize_t _Var5;
  long lVar6;
  char *pcVar7;
  undefined2 *puVar8;
  size_t local_150;
  char *local_14c;
  char *local_148;
  uint local_144;
  undefined2 local_140;
  undefined4 local_13c [5];
  char acStack_128 [260];

  local_140 = 0x74;
  local_144._0_1_ = '.';
  local_144._1_1_ = 'd';
  local_144._2_1_ = 'i';
  local_144._3_1_ = 's';
  local_150 = 0x800;
  local_13c[0] = DAT_00072628;
  local_13c[1] = DAT_0007262c;
  local_13c[2] = DAT_00072630;
  local_13c[3] = DAT_00072634;
  local_13c[4] = DAT_00072638;
  pcVar1 = strstr(param_2,(char *)&local_144);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 == 5)) {
    local_144 = local_144 & 0xffffff00;
  }
  pcVar1 = (char *)local_13c;
  do {
    pcVar7 = pcVar1 + 4;
    snprintf(acStack_128,0xff,"%s%s%s",*(char **)pcVar1,param_2,(char *)&local_144);
    __stream = fopen(acStack_128,"re");
    if (__stream != (FILE *)0x0) {
      __ptr = calloc(0x10000,2);
      iVar4 = 0;
      local_14c = calloc(1,local_150 + 1);
      do {
        do {
          _Var5 = __getdelim(&local_14c,&local_150,10,__stream);
          if (_Var5 == -1) {
            free(local_14c);
            fclose(__stream);
            iVar4 = rtnl_netem_set_delay_distribution_data(param_1,__ptr,iVar4);
            free(__ptr);
            return iVar4;
          }
        } while (*local_14c == '#' || *local_14c == '\n');
        puVar8 = (undefined2 *)((int)__ptr + iVar4 * 2);
        pcVar1 = local_14c;
        while (lVar6 = strtol(pcVar1,&local_148,0), local_148 != pcVar1) {
          if (0xffff < iVar4) {
            free(local_14c);
            fclose(__stream);
            return -7;
          }
          *puVar8 = (short)lVar6;
          iVar4 = iVar4 + 1;
          puVar8 = puVar8 + 1;
          pcVar1 = local_148;
        }
      } while( true );
    }
    pcVar1 = pcVar7;
  } while (pcVar7 != acStack_128);
  piVar3 = __errno_location();
  iVar4 = nl_syserr2nlerr(*piVar3);
  return -iVar4;
}
