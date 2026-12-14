// 功能：实现 scandirat64：处理相关业务逻辑；调用 FUN_41de158c、coprocessor_movefromRt、readdir64、realloc、malloc，操作全局量 LAB_41de1f18，根据条件分支处理，包含循环遍历。
// 名称：scandirat64
// 地址：0x41de1d44
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
scandirat64(undefined4 param_1,undefined4 param_2,undefined4 *param_3,code *param_4,
           __compar_fn_t param_5)

{
  ushort uVar1;
  DIR *__dirp;
  undefined4 uVar2;
  dirent64 *__src;
  int iVar3;
  void *pvVar4;
  size_t __size;
  int iVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  void *local_4c;
  int local_48;
  DIR *local_34;
  undefined8 local_30;

  __dirp = (DIR *)FUN_41de158c();
  if (__dirp != (DIR *)0x0) {
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar2 = *(undefined4 *)((undefined *)0x8 + iVar5);
    local_48 = 0;
    local_4c = (void *)0x0;
    local_30 = 0;
    *(undefined4 *)((undefined *)0x8 + iVar5) = 0;
    local_34 = __dirp;
LAB_41de1f18:
    __src = readdir64(__dirp);
    if (__src != (dirent64 *)0x0) {
      do {
        if (param_4 != (code *)0x0) {
          iVar3 = (*param_4)();
          *(undefined4 *)((undefined *)0x8 + iVar5) = 0;
          if (iVar3 == 0) goto LAB_41de1f18;
        }
        iVar3 = local_30._4_4_;
        if (local_30._4_4_ == local_48) {
          if (local_48 == 0) {
            __size = 0x28;
            local_48 = 10;
          }
          else {
            __size = local_48 << 3;
            local_48 = local_48 << 1;
          }
          pvVar4 = realloc(local_4c,__size);
          if (pvVar4 == (void *)0x0) break;
          local_30 = CONCAT44(local_30._4_4_,pvVar4);
          local_4c = pvVar4;
        }
        uVar1 = __src->d_reclen;
        pvVar4 = malloc((uint)uVar1);
        if (pvVar4 == (void *)0x0) break;
        local_30 = CONCAT44(iVar3 + 1,(undefined4)local_30);
        pvVar4 = memcpy(pvVar4,__src,(uint)uVar1);
        *(void **)((int)local_4c + iVar3 * 4) = pvVar4;
        *(undefined4 *)((undefined *)0x8 + iVar5) = 0;
        __src = readdir64(__dirp);
        if (__src == (dirent64 *)0x0) break;
      } while( true );
    }
    if (*(int *)((undefined *)0x8 + iVar5) == 0) {
      closedir(__dirp);
      if (param_5 != (__compar_fn_t)0x0) {
        qsort(local_4c,local_30._4_4_,4,param_5);
      }
      *param_3 = local_4c;
      if (-1 < local_30) {
        *(undefined4 *)((undefined *)0x8 + iVar5) = uVar2;
      }
      return local_30._4_4_;
    }
    FUN_41de1d60(&local_34);
  }
  return 0xffffffff;
}
