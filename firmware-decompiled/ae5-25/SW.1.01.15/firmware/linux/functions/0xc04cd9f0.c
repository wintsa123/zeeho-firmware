// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：kernfs_notify_workfn
// 地址：0xc04cd9f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernfs_notify_workfn(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;

  disableIRQinterrupts();
  puVar8 = DAT_c0819e50;
  if ((undefined4 **)DAT_c0819e50 != &DAT_c0819e50) {
    do {
      DAT_c0819e50 = (undefined4 *)puVar8[0xe];
      puVar8[0xe] = 0;
      enableIRQinterrupts();
      disableIRQinterrupts();
      iVar2 = puVar8[0xb];
      if (iVar2 != 0) {
        piVar5 = (int *)(iVar2 + 4);
        HintPreloadData(piVar5);
        do {
          ExclusiveAccess(piVar5);
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = *piVar5 + 1;
        __wake_up(iVar2 + 8,1,1,0);
      }
      enableIRQinterrupts();
      mutex_lock(&DAT_c0819e38);
      puVar6 = (undefined4 *)puVar8[2];
      if (puVar6 == (undefined4 *)0x0) {
        puVar7 = puVar8;
      }
      else {
        puVar7 = puVar6;
      }
      puVar7 = *(undefined4 **)(puVar7[0xc] + 0x28);
      while( true ) {
        if (puVar6 == (undefined4 *)0x0) {
          puVar6 = puVar8;
        }
        if (puVar7 == (undefined4 *)(puVar6[0xc] + 0x28)) break;
        iVar2 = ilookup(puVar7[-3],puVar8[0x12]);
        if (iVar2 != 0) {
          iVar3 = kernfs_get_parent(puVar8);
          if (iVar3 != 0) {
            iVar4 = ilookup(puVar7[-3],*(undefined4 *)(iVar3 + 0x48));
            if (iVar4 != 0) {
              fsnotify(iVar4,0x8000002,iVar2,2,puVar8[3],0);
              iput(iVar4);
            }
            kernfs_put(iVar3);
          }
          fsnotify(iVar2,2,iVar2,2,puVar8[3],0);
          iput(iVar2);
        }
        puVar7 = (undefined4 *)*puVar7;
        puVar6 = (undefined4 *)puVar8[2];
      }
      mutex_unlock(&DAT_c0819e38);
      kernfs_put(puVar8);
      disableIRQinterrupts();
      puVar8 = DAT_c0819e50;
    } while ((undefined4 **)DAT_c0819e50 != &DAT_c0819e50);
  }
  enableIRQinterrupts();
  return;
}
