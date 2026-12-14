// 功能：实现 gcoBRUSH_CACHE_Destroy：清理、释放相关资源或注销对象；调用 gcoBRUSH_CACHE_SetBrushLimit、gcoOS_Free、gcoBRUSH_Delete，操作全局量 DAT_000554f8、LAB_000194b8，根据条件分支处理，包含循环遍历。
// 名称：gcoBRUSH_CACHE_Destroy
// 地址：0x19470
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4
gcoBRUSH_CACHE_Destroy(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;

  DAT_000554f8 = DAT_000554f8 + 1;
  gcoBRUSH_CACHE_SetBrushLimit(param_1,0,DAT_000554f8,&DAT_000554f8,param_4);
  piVar2 = (int *)param_1[7];
  do {
    if (piVar2 == (int *)0x0) {
      *param_1 = 0;
      gcoOS_Free(0,param_1);
      DAT_000554f8 = DAT_000554f8 + 1;
      return 0;
    }
    if (*piVar2 == 0) {
      param_1[7] = piVar2[1];
      piVar1 = (int *)piVar2[1];
      if (piVar1 == (int *)0x0) goto LAB_000194b8;
LAB_00019492:
      *piVar1 = *piVar2;
    }
    else {
      *(int *)(*piVar2 + 4) = piVar2[1];
      piVar1 = (int *)piVar2[1];
      if (piVar1 != (int *)0x0) goto LAB_00019492;
LAB_000194b8:
      param_1[8] = *piVar2;
    }
    gcoBRUSH_Delete(piVar2[2]);
    gcoOS_Free(0,piVar2);
    piVar2 = (int *)param_1[7];
  } while( true );
}
