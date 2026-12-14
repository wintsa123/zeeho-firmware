// 功能：实现 parse：解析输入并执行相应处理流程；调用 QXmlSimpleReader::parse、FUN_00029ad8、FUN_00029b20、FUN_0002451a、FUN_00029d60，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：parse
// 地址：0x2983c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlSimpleReader::parse(QXmlInputSource const*, bool) */

undefined4 __thiscall
QXmlSimpleReader::parse(QXmlSimpleReader *this,QXmlInputSource *param_1,bool param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  undefined4 local_1c;

  iVar4 = *(int *)(this + 4);
  local_1c = *(undefined4 *)(iVar4 + 0x6cc);
  *(undefined4 **)(iVar4 + 0x6cc) = &QHashData::shared_null;
  FUN_00029ad8(&local_1c);
  local_1c = *(undefined4 *)(iVar4 + 0x6d0);
  *(undefined4 **)(iVar4 + 0x6d0) = &QHashData::shared_null;
  FUN_00029b20(&local_1c);
  local_1c = *(undefined4 *)(iVar4 + 0x6d4);
  *(undefined4 **)(iVar4 + 0x6d4) = &QHashData::shared_null;
  FUN_00029ad8(&local_1c);
  if (param_2) {
    FUN_0002451a(iVar4);
  }
  else {
    pvVar5 = *(void **)(iVar4 + 0x74);
    if (pvVar5 != (void *)0x0) {
      FUN_00029d60(pvVar5);
      operator_delete(pvVar5);
    }
    *(undefined4 *)(iVar4 + 0x74) = 0;
  }
  FUN_0002622c(iVar4,param_1);
  piVar1 = *(int **)(iVar4 + 0x7c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1,*(undefined4 *)(iVar4 + 0x54));
    iVar2 = (**(code **)(**(int **)(iVar4 + 0x7c) + 0xc))();
    if (iVar2 == 0) {
      (**(code **)(**(int **)(iVar4 + 0x7c) + 0x34))(&local_1c);
      FUN_00023594(iVar4,&local_1c);
      FUN_00021dbe(&local_1c);
      FUN_0002a918(iVar4);
      return 0;
    }
  }
  *(undefined1 *)(iVar4 + 0x51) = 0;
  uVar3 = FUN_000296cc(iVar4,0,param_2);
  return uVar3;
}
