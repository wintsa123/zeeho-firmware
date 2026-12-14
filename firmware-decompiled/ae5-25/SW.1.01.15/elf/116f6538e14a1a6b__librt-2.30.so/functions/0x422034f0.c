// 功能：实现 mq_notify：处理相关业务逻辑；调用 FUN_42203790、coprocessor_movefromRt、pthread_once、malloc、free，操作全局量 DAT_42215208、DAT_422151ac，根据条件分支处理，包含循环遍历。
// 名称：mq_notify
// 地址：0x422034f0
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

int mq_notify(mqd_t __mqdes,sigevent *__notification)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_78;
  int local_74;
  undefined4 *local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined1 *local_58;
  int local_54;
  undefined4 local_50;

  if ((__notification == (sigevent *)0x0) || (__notification->sigev_notify != 2)) {
    uVar2 = FUN_42203790(__mqdes,__notification);
    if (0xfffff000 < uVar2) {
      piVar6 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *piVar6 = iVar1;
    }
  }
  else {
    pthread_once(&DAT_42215208,FUN_4220340c + 1);
    local_54 = DAT_422151ac;
    if (DAT_422151ac == -1) {
      puVar8 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar8 = 0x26;
      uVar2 = 0xffffffff;
    }
    else {
      uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_78 = (__notification->_sigev_un)._pad[0];
      local_74 = (__notification->sigev_value).sival_int;
      puVar8 = (undefined4 *)(__notification->_sigev_un)._pad[1];
      local_70 = (undefined4 *)0x0;
      local_60 = 0;
      uStack_5c = uStack_6c;
      if (puVar8 != (undefined4 *)0x0) {
        local_70 = malloc(0x24);
        if (local_70 == (undefined4 *)0x0) {
          return -1;
        }
        puVar9 = puVar8;
        puVar11 = local_70;
        do {
          puVar10 = puVar9 + 4;
          uVar4 = puVar9[1];
          uVar5 = puVar9[2];
          puVar12 = puVar11 + 4;
          uVar7 = puVar9[3];
          *puVar11 = *puVar9;
          puVar11[1] = uVar4;
          puVar11[2] = uVar5;
          puVar11[3] = uVar7;
          puVar9 = puVar10;
          puVar11 = puVar12;
        } while (puVar10 != puVar8 + 8);
        *puVar12 = *puVar10;
      }
      local_50 = 2;
      local_58 = (undefined1 *)&local_78;
      uVar3 = FUN_42203790(__mqdes,&local_58);
      if (uVar3 < 0xfffff001) {
        uVar2 = uVar3;
        if (uVar3 == 0) {
          return 0;
        }
      }
      else {
        piVar6 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        uVar2 = 0xffffffff;
        *piVar6 = -uVar3;
      }
      free(local_70);
    }
  }
  return uVar2;
}
