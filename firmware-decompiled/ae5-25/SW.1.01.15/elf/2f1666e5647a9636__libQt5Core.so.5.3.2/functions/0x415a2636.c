// 功能：实现 compare：检查条件或比较数据并返回判断结果；调用 QMetaType::compare、FUN_4159f8b8、FUN_4159f6ae、FUN_415a4eba、FUN_4159f6cc，操作全局量 LAB_415a265e，根据条件分支处理，读写参数对象字段。
// 名称：compare
// 地址：0x415a2636
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaType::compare(void const*, void const*, int, int*) */

int QMetaType::compare(void *param_1,void *param_2,int param_3,int *param_4)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  void *local_20;
  void *pvStack_1c;

  local_20 = param_1;
  pvStack_1c = param_2;
  pvVar1 = (void *)FUN_4159f8b8();
  local_20 = (void *)param_3;
  pvStack_1c = pvVar1;
  FUN_4159f6ae(&pvStack_1c);
  if (*(int *)(*(int *)((int)pvVar1 + 4) + 0xc) != 0) {
    piVar3 = (int *)FUN_415a4eba((int)pvVar1 + 4,&local_20,0);
    if (*piVar3 != *(int *)((int)pvVar1 + 4)) {
      puVar5 = *(undefined4 **)(*piVar3 + 0xc);
      goto LAB_415a265e;
    }
  }
  puVar5 = (undefined4 *)0x0;
LAB_415a265e:
  FUN_4159f6cc(&pvStack_1c);
  if (puVar5 == (undefined4 *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (*(code *)puVar5[1])(puVar5,param_1,param_2);
    if (iVar2 == 0) {
      iVar4 = (*(code *)*puVar5)(puVar5,param_1,param_2);
      iVar2 = 1;
      if (iVar4 == 0) {
        iVar4 = 1;
      }
      else {
        iVar4 = -1;
      }
      *param_4 = iVar4;
    }
    else {
      *param_4 = 0;
    }
  }
  return iVar2;
}
