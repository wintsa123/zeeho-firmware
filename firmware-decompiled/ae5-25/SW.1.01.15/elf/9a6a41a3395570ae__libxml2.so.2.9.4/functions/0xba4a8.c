// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b9f38、xmlOutputBufferWriteString，操作全局量 LAB_000ba4de、LAB_000ba504，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000ba4a8
// 地址：0xba4a8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000ba4a8(undefined4 *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined2 local_14;
  undefined1 local_12;

  if (param_1 == (undefined4 *)0x0) {
    return -1;
  }
  if (param_2 == 0) {
LAB_000ba4de:
    return 0;
  }
  local_14 = 0;
  local_12 = 0;
  switch(*(undefined4 *)(param_2 + 4)) {
  case 1:
    iVar3 = FUN_000b9f38();
    if (-1 < iVar3) {
      local_14 = CONCAT11(local_14._1_1_,0x3e);
      *(undefined4 *)(param_2 + 4) = 3;
      break;
    }
    goto LAB_000ba504;
  default:
    goto LAB_000ba4de;
  case 4:
    iVar3 = 0;
    local_14 = 0x20;
    *(undefined4 *)(param_2 + 4) = 5;
    break;
  case 7:
    iVar3 = 0;
    local_14 = 0x5b20;
    *(undefined4 *)(param_2 + 4) = 8;
    break;
  case 9:
    iVar3 = 0;
    local_14 = 0x20;
    *(undefined4 *)(param_2 + 4) = 10;
    break;
  case 0xb:
    iVar3 = 0;
    local_14 = 0x20;
    *(undefined4 *)(param_2 + 4) = 0xc;
    break;
  case 0xd:
  case 0xf:
    uVar1 = *(undefined1 *)(param_1 + 7);
    iVar3 = 0;
    *(undefined4 *)(param_2 + 4) = 0xe;
    local_14 = CONCAT11(uVar1,0x20);
  }
  iVar2 = xmlOutputBufferWriteString(*param_1,&local_14);
  if (iVar2 < 0) {
LAB_000ba504:
    iVar2 = -1;
  }
  else {
    iVar2 = iVar2 + iVar3;
  }
  return iVar2;
}
