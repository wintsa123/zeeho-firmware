// 功能：实现 genericIconName：处理相关业务逻辑；调用 QMimeType::genericIconName、FUN_415ca3f8、FUN_415ca486、name、QString::indexOf，使用字符串 "-x-generic"，根据条件分支处理，返回处理结果。
// 名称：genericIconName
// 地址：0x415cbd68
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeType::genericIconName() const */

void QMimeType::genericIconName(void)

{
  undefined1 *puVar1;
  int *in_r0;
  int *piVar2;
  int iVar3;
  int *in_r1;
  undefined1 *local_30;
  int local_2c [2];
  char *local_24;
  undefined1 *local_20;
  int *local_1c;

  FUN_415ca3f8();
  piVar2 = (int *)FUN_415ca486();
  (**(code **)(*piVar2 + 0x30))(piVar2,*in_r1);
  if (*(int *)(*(int *)(*in_r1 + 0xc) + 4) == 0) {
    name();
    iVar3 = QString::indexOf((QString *)&local_30,0x2f,0,1);
    if (iVar3 != -1) {
      QString::left((int)&local_20);
      puVar1 = local_20;
      local_20 = local_30;
      local_30 = puVar1;
      FUN_414d7bdc(&local_20);
    }
    local_2c[1] = 10;
    local_24 = "-x-generic";
    local_1c = local_2c + 1;
    local_20 = (undefined1 *)&local_30;
    QString::QString();
    local_2c[0] = *in_r0 + *(int *)(*in_r0 + 0xc);
    FUN_4157bd50(&local_20,local_2c);
    FUN_414d7bdc(&local_30);
  }
  else {
    *in_r0 = *(int *)(*in_r1 + 0xc);
    FUN_414d5462();
  }
  return;
}
