// 功能：实现 SOBJ_Show_Info：处理相关业务逻辑；调用 __android_log_print、SOBJ_Get_CurGeneralInfo、Pointer、s，使用字符串 "StreamObject"，根据条件分支处理。
// 名称：SOBJ_Show_Info
// 地址：0x1d880
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

void SOBJ_Show_Info(int param_1)

{
  int iVar1;
  uint uVar2;
  int local_70 [12];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined1 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;

  if (param_1 == 0) {
    iVar1 = gpPrimarySobj;
  }
  else {
    iVar1 = gpSecondarySobj;
  }
  if (iVar1 == 0) {
    __android_log_print(5,"StreamObject","SOBJ is not created\n");
    return;
  }
  SOBJ_Get_CurGeneralInfo(iVar1,local_70);
  if (local_70[0] == 0) {
    __android_log_print(5,"StreamObject","SOBJ[%d] State is Idle.\n",param_1);
  }
  else if (local_70[0] == 1) {
    __android_log_print(5,"StreamObject","SOBJ[%d] State is Stop.\n",param_1);
  }
  else if (local_70[0] == 2) {
    __android_log_print(5,"StreamObject","SOBJ[%d] State is Active.\n",param_1);
  }
  __android_log_print(5,"StreamObject","Seek Pointer (SPN)\t[%llu] (0x%llx)\n");
  __android_log_print(5,"StreamObject","Read Pointer(SPN) \t[%llu]\n");
  __android_log_print(5,"StreamObject","Start Pointer(SPN)\t[%llu]\n");
  __android_log_print(5,"StreamObject","End Pointer(SPN)\t\t[%llu]\n");
  __android_log_print(5,"StreamObject","Total Size\t\t\t[%llu]\n");
  __android_log_print(5,"StreamObject","ChkPoint\t\t\t\t[%llu]\n");
  __android_log_print(5,"StreamObject","Reading Flg\t\t\t[%d]\n",local_38,local_40,uStack_3c);
  __android_log_print(5,"StreamObject","Reading Count \t\t[%d]\n",local_34);
  __android_log_print(5,"StreamObject","Debug Line\t\t\t[%d of %s()]\n",local_30,iVar1 + 0x23c0);
  __android_log_print(5,"StreamObject","Execute Line Count\t[%lld]\n");
  __android_log_print(5,"StreamObject","Buf Full Sleep TimeMS [%d]\n",local_20,local_28,uStack_24);
  __android_log_print(5,"StreamObject","Re-fill cache flag\t[%d]\n",*(undefined4 *)(iVar1 + 0x23a0))
  ;
  uVar2 = *(uint *)(iVar1 + 0x670);
  __android_log_print(5,"StreamObject","Stream Buffer Status\t[%llu/%u]\n",(uint *)(iVar1 + 0x670),
                      uVar2 - *(uint *)(iVar1 + 0x660),
                      (*(int *)(iVar1 + 0x674) - *(int *)(iVar1 + 0x664)) -
                      (uint)(uVar2 < *(uint *)(iVar1 + 0x660)),
                      *(undefined4 *)(*(int *)(iVar1 + 0x30) + 0x10));
  return;
}
