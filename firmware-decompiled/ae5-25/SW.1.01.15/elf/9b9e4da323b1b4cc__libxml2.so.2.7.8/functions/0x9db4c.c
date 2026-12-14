// 功能：实现 xmlTextWriterStartComment：初始化、分配或创建对象并建立所需关联；调用 FUN_0009d138、xmlListFront、xmlLinkGetData、FUN_0009dac0、xmlOutputBufferWriteString，使用字符串 "xmlTextWriterStartComment : invalid writer! "，并访问全局量 DAT_000b10a2，根据条件分支处理。
// 名称：xmlTextWriterStartComment
// 地址：0x9db4c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextWriterStartComment
              (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  if (param_1 == (undefined4 *)0x0) {
    FUN_0009d138(1,"xmlTextWriterStartComment : invalid writer!\n",param_3,param_4,param_4);
    return -1;
  }
  iVar1 = xmlListFront(param_1[1]);
  if ((iVar1 != 0) && (iVar1 = xmlLinkGetData(), iVar1 != 0)) {
    iVar4 = *(int *)(iVar1 + 4);
    if (iVar4 == 1) {
      iVar3 = FUN_0009dac0(param_1);
      if (iVar3 < 0) {
        return -1;
      }
      iVar4 = xmlOutputBufferWriteString(*param_1,&DAT_000b10a2);
      if (iVar4 < 0) {
        return -1;
      }
      iVar3 = iVar3 + iVar4;
      if (param_1[4] != 0) {
        iVar4 = xmlOutputBufferWriteString(*param_1,"\n");
        if (iVar4 < 0) {
          return -1;
        }
        iVar3 = iVar3 + iVar4;
      }
      *(undefined4 *)(iVar1 + 4) = 3;
      goto LAB_0009db8a;
    }
    if (iVar4 != 3) {
      iVar3 = 0;
      if (iVar4 != 0) {
        return -1;
      }
      goto LAB_0009db8a;
    }
  }
  iVar3 = 0;
LAB_0009db8a:
  puVar2 = (undefined4 *)(*xmlMalloc)(8);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0009d174(param_1,2,"xmlTextWriterStartElement : out of memory!\n");
  }
  else {
    *puVar2 = 0;
    puVar2[1] = 0x10;
    xmlListPushFront(param_1[1],puVar2);
    if (param_1[4] != 0) {
      iVar1 = FUN_0009d0bc(param_1);
      if (iVar1 < 0) {
        return -1;
      }
      iVar3 = iVar3 + iVar1;
    }
    iVar1 = xmlOutputBufferWriteString(*param_1,&DAT_000b3399);
    if (-1 < iVar1) {
      return iVar1 + iVar3;
    }
  }
  return -1;
}
