// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0003af00、operator_delete、FUN_0003a7c0、FUN_0001ff18、pthread_mutex_lock，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0001a570
// 地址：0x1a570
// 组件：as_server
// 反编译器：Ghidra 12.2

int FUN_0001a570(int param_1)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  _List_node_base *p_Var5;
  int *piVar6;
  undefined4 ***pppuVar7;
  undefined4 ****ppppuVar8;
  undefined4 ****ppppuVar9;
  pthread_mutex_t *__mutex;
  undefined4 ****local_34;
  undefined4 ****local_30;
  int local_2c;

  local_2c = 0;
  local_34 = &local_34;
  local_30 = &local_34;
  do {
    iVar3 = FUN_0003af00(param_1);
    ppppuVar9 = local_34;
    if (iVar3 != 0) {
joined_r0x0001a71a:
      while ((undefined4 *****)ppppuVar9 != &local_34) {
        ppppuVar8 = (undefined4 ****)*ppppuVar9;
        operator_delete(ppppuVar9);
        ppppuVar9 = ppppuVar8;
      }
      return iVar3;
    }
    iVar4 = (**(code **)(**(int **)(param_1 + 0xb4) + 0x34))
                      (*(int **)(param_1 + 0xb4),*(undefined4 *)(param_1 + 0xa8),
                       *(undefined4 *)(param_1 + 0x9c));
    if (iVar4 < 1) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvInBuddy.cpp","threadLoop",0x95,
                   "read %d bytes from Driver Failed!!!\n",*(undefined4 *)(param_1 + 0x98));
      ppppuVar9 = local_34;
      goto joined_r0x0001a71a;
    }
    if (*(int *)(param_1 + 0xb0) != 0) {
      FUN_0001ff18(*(int *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xa8),
                   *(undefined4 *)(param_1 + 0x9c),*(undefined4 *)(param_1 + 0xa8),
                   *(undefined4 *)(param_1 + 0x98));
    }
    __mutex = (pthread_mutex_t *)(param_1 + 0xc4);
    pthread_mutex_lock(__mutex);
    piVar1 = (int *)(param_1 + 0xb8);
    piVar6 = (int *)*piVar1;
    if (piVar6 == piVar1) {
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvInBuddy.cpp","threadLoop",0xa8,
                   "record is empty\n");
      pthread_mutex_unlock(__mutex);
      sem_wait((sem_t *)(param_1 + 0xdc));
      iVar3 = (**(code **)(**(int **)(param_1 + 0xb4) + 0x2c))();
      if (iVar3 != 0) {
        iVar4 = iVar3;
        FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvInBuddy.cpp","threadLoop",0xae,
                     "drop data which has been passed a long time(size=%d)\n",iVar3);
        iVar3 = (**(code **)(**(int **)(param_1 + 0xb4) + 0x34))(*(int **)(param_1 + 0xb4),0,iVar3);
        if (iVar3 < 1) {
          FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvInBuddy.cpp","threadLoop",0xb1
                       ,"read fail\n",iVar4);
        }
      }
    }
    else {
      do {
        while( true ) {
          iVar3 = piVar6[2];
          if (iVar3 == 0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)software_udf(0xff,0x1a732);
            (*pcVar2)();
          }
          if (*(int *)(iVar3 + 0x6c) != 3) break;
          p_Var5 = operator_new(0xc);
          *(int *)(p_Var5 + 8) = iVar3;
          std::__detail::_List_node_base::_M_hook(p_Var5);
          piVar6 = (int *)*piVar6;
          local_2c = local_2c + 1;
          if (piVar1 == piVar6) goto LAB_0001a60e;
        }
        piVar6 = (int *)*piVar6;
      } while (piVar1 != piVar6);
LAB_0001a60e:
      ppppuVar9 = local_34;
      if ((undefined4 *****)local_34 == &local_34) {
        pthread_mutex_unlock(__mutex);
      }
      else {
        do {
          while( true ) {
            pppuVar7 = ppppuVar9[2];
            if (pppuVar7 != (undefined4 ***)0x0) {
              pppuVar7 = pppuVar7 + -1;
            }
            iVar3 = FUN_00030278(pppuVar7);
            if (iVar3 == 0) break;
            FUN_000311c8(pppuVar7,param_1 + 0x94);
            ppppuVar9 = (undefined4 ****)*ppppuVar9;
            if ((undefined4 *****)ppppuVar9 == &local_34) goto LAB_0001a63a;
          }
          ppppuVar9 = (undefined4 ****)*ppppuVar9;
        } while ((undefined4 *****)ppppuVar9 != &local_34);
LAB_0001a63a:
        pthread_mutex_unlock(__mutex);
        ppppuVar9 = local_34;
        while ((undefined4 *****)ppppuVar9 != &local_34) {
          ppppuVar8 = (undefined4 ****)*ppppuVar9;
          operator_delete(ppppuVar9);
          ppppuVar9 = ppppuVar8;
        }
        local_2c = 0;
        local_34 = &local_34;
        local_30 = &local_34;
      }
    }
  } while( true );
}
