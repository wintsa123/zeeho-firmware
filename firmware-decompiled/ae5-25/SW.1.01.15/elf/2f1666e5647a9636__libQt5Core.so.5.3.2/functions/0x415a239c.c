// 功能：实现 convert：转换、编码或序列化数据；调用 QMetaType::convert、FUN_4159f96c、FUN_4159f6ae、FUN_415a4e68、FUN_4159f6cc，操作全局量 LAB_415a23c4，根据条件分支处理，返回处理结果。
// 名称：convert
// 地址：0x415a239c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaType::convert(void const*, int, void*, int) */

undefined4 QMetaType::convert(void *param_1,int param_2,void *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  void *pvVar6;
  int local_24;
  void *local_20;
  int iStack_1c;

  pvVar6 = param_1;
  local_24 = param_2;
  local_20 = param_3;
  iStack_1c = param_4;
  iVar1 = FUN_4159f96c();
  local_24 = iVar1;
  local_20 = (void *)param_2;
  iStack_1c = param_4;
  FUN_4159f6ae(&local_24);
  iVar4 = *(int *)(*(int *)(iVar1 + 4) + 0xc);
  if (iVar4 != 0) {
    piVar3 = (int *)FUN_415a4e68(iVar1 + 4,&local_20,0,iVar4,pvVar6);
    if (*piVar3 != *(int *)(iVar1 + 4)) {
      puVar5 = *(undefined4 **)(*piVar3 + 0x10);
      goto LAB_415a23c4;
    }
  }
  puVar5 = (undefined4 *)0x0;
LAB_415a23c4:
  FUN_4159f6cc(&local_24);
  if (puVar5 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (*(code *)*puVar5)(puVar5,param_1,param_3);
  }
  return uVar2;
}
