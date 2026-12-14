// 功能：实现 PE_ES_DecodeFrame：解析输入并执行相应处理流程；调用 EIPC_FunctionCall、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：PE_ES_DecodeFrame
// 地址：0x156c4
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

undefined4 PE_ES_DecodeFrame(int param_1,undefined4 *param_2,void *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160 [12];
  undefined1 auStack_130 [284];

  local_170 = 0x100c;
  local_16c = 0xff;
  local_168 = *(undefined4 *)(param_1 + 0x18);
  puVar3 = local_160;
  local_164 = 0x158;
  puVar4 = param_2;
  do {
    puVar5 = puVar4 + 2;
    uVar2 = puVar4[1];
    *puVar3 = *puVar4;
    puVar3[1] = uVar2;
    puVar3 = puVar3 + 2;
    puVar4 = puVar5;
  } while (puVar5 != param_2 + 0xc);
  iVar1 = EIPC_FunctionCall(8,&local_170,0x158);
  if (iVar1 < 0) {
    local_16c = 0xffffffff;
  }
  else {
    memcpy(param_3,auStack_130,0x118);
  }
  return local_16c;
}
