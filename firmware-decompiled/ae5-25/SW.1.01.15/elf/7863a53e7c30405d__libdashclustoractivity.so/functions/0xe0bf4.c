// 功能：operator!=(QString const&,QString const&)：QString 不等比较；调用 operator==(param_1,param_2) 后按位异或 1 返回相反结果。
// 名称：operator!=
// 地址：0xe0bf4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QString const&, QString const&) */

byte operator!=(QString *param_1,QString *param_2)

{
  byte bVar1;

  bVar1 = operator==(param_1,param_2);
  return bVar1 ^ 1;
}
