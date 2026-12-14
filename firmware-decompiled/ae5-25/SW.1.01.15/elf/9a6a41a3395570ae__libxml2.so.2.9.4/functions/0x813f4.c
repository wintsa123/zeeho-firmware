// 功能：实现 xmlC14NDocDumpMemory：输出日志或调试信息；调用 FUN_0007fa30、xmlAllocOutputBuffer、FUN_0007fa6c、xmlC14NExecute、FUN_0007fcb8，使用字符串 "dumping doc to memory"，并访问全局量 LAB_00080270_1，根据条件分支处理。
// 名称：xmlC14NDocDumpMemory
// 地址：0x813f4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlC14NDocDumpMemory
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  if (param_6 == (int *)0x0) {
    iVar2 = -1;
    FUN_0007fa30("dumping doc to memory");
  }
  else {
    *param_6 = 0;
    iVar1 = xmlAllocOutputBuffer();
    if (iVar1 == 0) {
      iVar2 = -1;
      FUN_0007fa6c("creating output buffer");
    }
    else {
      iVar2 = xmlC14NExecute(param_1,&LAB_00080270_1,param_2,param_3,param_4,param_5,iVar1);
      if (iVar2 < 0) {
        iVar2 = -1;
        FUN_0007fcb8("saving doc to output buffer");
        xmlOutputBufferClose(iVar1);
      }
      else {
        iVar2 = xmlBufUse(*(undefined4 *)(iVar1 + 0x10));
        if (iVar2 < 1) {
          xmlOutputBufferClose(iVar1);
        }
        else {
          uVar3 = xmlBufContent(*(undefined4 *)(iVar1 + 0x10));
          iVar4 = xmlStrndup(uVar3,iVar2);
          *param_6 = iVar4;
          xmlOutputBufferClose(iVar1);
          if (*param_6 == 0) {
            iVar2 = -1;
            FUN_0007fa6c("coping canonicanized document");
          }
        }
      }
    }
  }
  return iVar2;
}
