// 功能：实现 rwflow_find_next_writable_page：查询、读取或获取所需数据；调用 malloc、rwflow_align2page、FUN_00014bbc、FUN_00014960、VectorShiftRight，使用字符串 "%s [%s:%d] Error: read %s failed"，并访问全局量 LAB_00014762，根据条件分支处理。
// 名称：rwflow_find_next_writable_page
// 地址：0x146a8
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

int rwflow_find_next_writable_page(int *param_1,int param_2,uint param_3,code *param_4)

{
  void *__s;
  uint uVar1;
  uint uVar2;
  int *piVar3;
  ssize_t sVar4;
  int extraout_r1;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  longlong lVar11;
  __off64_t _Var12;
  undefined4 uVar13;
  undefined8 local_48;
  uint local_40;
  int iStack_3c;
  uint local_30;
  int iStack_2c;

  __s = malloc(param_3);
  if (__s != (void *)0x0) {
    param_2 = param_1[3] * param_2;
    uVar1 = rwflow_align2page(param_1[2],param_3);
    uVar2 = param_1[3];
    if (uVar1 <= uVar2) {
      FUN_00014bbc(uVar2,uVar1);
      iVar7 = (uVar2 - uVar1) - extraout_r1;
      uVar2 = FUN_00014960(iVar7,uVar1);
      uVar6 = param_1[0xb];
      if ((uVar6 != 0) && (uVar6 < uVar2)) {
        iVar7 = uVar1 * uVar6;
        uVar2 = uVar6;
      }
      uVar9 = 0;
      local_48 = 0;
      uVar10 = VectorShiftRight(CONCAT44(param_2,param_2),0x20);
      lVar11 = VectorShiftRight(CONCAT44(iVar7,iVar7),0x20);
      uVar6 = uVar2;
      while( true ) {
        uVar8 = 0;
        local_30 = (uint)uVar10;
        iStack_2c = (int)((ulonglong)uVar10 >> 0x20);
        _Var12 = lseek64(param_1[1],
                         CONCAT44(iStack_2c + local_48._4_4_ + (uint)CARRY4(local_30,(uint)local_48)
                                  ,local_30 + (uint)local_48),0);
        if (_Var12 < 0) break;
        memset(__s,0,param_3);
        for (; uVar8 < param_3; uVar8 = uVar8 + sVar4) {
          sVar4 = read(param_1[1],(void *)((int)__s + uVar8),param_3 - uVar8);
          if (sVar4 < 0) {
            iVar7 = *param_1;
            uVar13 = 0x129;
            pcVar5 = "%s [%s:%d] Error: read %s failed";
            goto LAB_00014762;
          }
        }
        iVar7 = (*param_4)(__s);
        if (iVar7 == 0) {
          if ((uVar6 - uVar9 == 1) || ((uint)local_48 == 0 && local_48._4_4_ == 0))
          goto LAB_000147a0;
          uVar8 = uVar9 + uVar6 >> 1;
          local_48 = (ulonglong)uVar8 * (ulonglong)uVar1;
          uVar2 = uVar6;
        }
        else {
          if ((uVar6 < uVar2) && (uVar2 - uVar6 == 1)) {
            local_48 = (ulonglong)uVar2 * (ulonglong)uVar1;
LAB_000147a0:
            free(__s);
            return param_2 + (uint)local_48;
          }
          local_40 = (uint)lVar11;
          iStack_3c = (int)((ulonglong)lVar11 >> 0x20);
          if (local_48._4_4_ == 0 && (uint)local_48 == 0) {
            uVar8 = uVar2;
            local_48 = lVar11;
          }
          else {
            if (iStack_3c == local_48._4_4_ && local_40 == (uint)local_48) goto LAB_00014768;
            uVar8 = uVar2 + uVar6 >> 1;
            local_48 = (ulonglong)uVar8 * (ulonglong)uVar1;
            uVar9 = uVar6;
          }
        }
        uVar6 = uVar8;
      }
      piVar3 = __errno_location();
      pcVar5 = "%s [%s %d]  Error: lseek failed errno = %d";
      iVar7 = *piVar3;
      uVar13 = 0x121;
LAB_00014762:
      __android_log_print(6,"RWFLOW",pcVar5,"rwflow.c","rwflow_find_next_writable_page",uVar13,iVar7
                         );
    }
LAB_00014768:
    free(__s);
  }
  return -1;
}
